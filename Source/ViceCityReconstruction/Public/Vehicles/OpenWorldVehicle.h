#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "OpenWorldVehicle.generated.h"

class UCameraComponent;
class USpringArmComponent;
class UStaticMeshComponent;

UCLASS()
class VICECITYRECONSTRUCTION_API AOpenWorldVehicle : public APawn
{
    GENERATED_BODY()

public:
    AOpenWorldVehicle();
    virtual void Tick(float DeltaSeconds) override;

protected:
    virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;

private:
    void SetThrottle(float Value);
    void SetSteering(float Value);

    UPROPERTY(VisibleAnywhere, Category = "Vehicle")
    TObjectPtr<UStaticMeshComponent> VehicleBody;

    UPROPERTY(VisibleAnywhere, Category = "Camera")
    TObjectPtr<USpringArmComponent> CameraBoom;

    UPROPERTY(VisibleAnywhere, Category = "Camera")
    TObjectPtr<UCameraComponent> FollowCamera;

    UPROPERTY(EditAnywhere, Category = "Vehicle|Handling", meta = (ClampMin = "0.0"))
    float MaxForwardSpeed = 2200.0f;

    UPROPERTY(EditAnywhere, Category = "Vehicle|Handling", meta = (ClampMin = "0.0"))
    float Acceleration = 900.0f;

    UPROPERTY(EditAnywhere, Category = "Vehicle|Handling", meta = (ClampMin = "0.0"))
    float BrakeDeceleration = 1500.0f;

    UPROPERTY(EditAnywhere, Category = "Vehicle|Handling", meta = (ClampMin = "0.0"))
    float SteeringRate = 85.0f;

    float ThrottleInput = 0.0f;
    float SteeringInput = 0.0f;
    float CurrentSpeed = 0.0f;
};
