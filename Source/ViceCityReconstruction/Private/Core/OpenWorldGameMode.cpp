#include "Core/OpenWorldGameMode.h"
#include "Player/OpenWorldCharacter.h"

AOpenWorldGameMode::AOpenWorldGameMode()
{
    DefaultPawnClass = AOpenWorldCharacter::StaticClass();
}
