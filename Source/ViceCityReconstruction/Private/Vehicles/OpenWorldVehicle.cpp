#include "Vehicles/OpenWorldVehicle.h"

#include "Camera/CameraComponent.h"
#include "Components/InputComponent.h"
#include "Components/StaticMeshComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "UObject/ConstructorHelpers.h"

AOpenWorldVehicle::AOpenWorldVehicle()
{
    PrimaryActorTick.bCanEverTick = true;
    AutoPossessPlayer = EAutoReceiveInput::Disabled;

    VehicleBody = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("VehicleBody"));
    SetRootComponent(VehicleBody);
    VehicleBody->SetCollisionProfileName(TEXT("BlockAll"));
    VehicleBody->SetSimulatePhysics(false);

    static ConstructorHelpers::FObjectFinder<UStaticMesh> CubeMesh(
        TEXT("/Engine/BasicShapes/Cube.Cube"));
    if (CubeMesh.Succeeded())
    {
        VehicleBody->SetStaticMesh(CubeMesh.Object);
        VehicleBody->SetRelativeScale3D(FVector(2.2f, 1.0f, 0.65f));
        VehicleBody->SetRelativeLocation(FVector(0.0f, 0.0f, 65.0f));
    }

    CameraBoom = CreateDefaultSubobject<USpringArmComponent>(TEXT("CameraBoom"));
    CameraBoom->SetupAttachment(RootComponent);
    CameraBoom->TargetArmLength = 650.0f;
    CameraBoom->SetRelativeLocation(FVector(0.0f, 0.0f, 140.0f));
    CameraBoom->bUsePawnControlRotation = false;
    CameraBoom->bInheritPitch = false;
    CameraBoom->bInheritRoll = false;

    FollowCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("FollowCamera"));
    FollowCamera->SetupAttachment(CameraBoom, USpringArmComponent::SocketName);
    FollowCamera->SetRelativeRotation(FRotator(-10.0f, 0.0f, 0.0f));
}

void AOpenWorldVehicle::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
    Super::SetupPlayerInputComponent(PlayerInputComponent);
    check(PlayerInputComponent);

    PlayerInputComponent->BindAxis(TEXT("VehicleThrottle"), this, &AOpenWorldVehicle::SetThrottle);
    PlayerInputComponent->BindAxis(TEXT("VehicleSteering"), this, &AOpenWorldVehicle::SetSteering);
}

void AOpenWorldVehicle::SetThrottle(float Value)
{
    ThrottleInput = FMath::Clamp(Value, -1.0f, 1.0f);
}

void AOpenWorldVehicle::SetSteering(float Value)
{
    SteeringInput = FMath::Clamp(Value, -1.0f, 1.0f);
}

void AOpenWorldVehicle::Tick(float DeltaSeconds)
{
    Super::Tick(DeltaSeconds);

    const float TargetSpeed = ThrottleInput >= 0.0f
        ? ThrottleInput * MaxForwardSpeed
        : ThrottleInput * MaxForwardSpeed * 0.45f;

    const float Rate = FMath::IsNearlyZero(ThrottleInput)
        ? BrakeDeceleration
        : Acceleration;
    CurrentSpeed = FMath::FInterpConstantTo(CurrentSpeed, TargetSpeed, DeltaSeconds, Rate);

    const float SpeedFactor = FMath::Clamp(FMath::Abs(CurrentSpeed) / 450.0f, 0.15f, 1.0f);
    const float Direction = CurrentSpeed >= 0.0f ? 1.0f : -1.0f;
    const float YawDelta = SteeringInput * SteeringRate * SpeedFactor * Direction * DeltaSeconds;
    AddActorLocalRotation(FRotator(0.0f, YawDelta, 0.0f));

    const FVector LocalMotion(CurrentSpeed * DeltaSeconds, 0.0f, 0.0f);
    AddActorLocalOffset(LocalMotion, true);
}
