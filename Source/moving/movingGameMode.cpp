// Copyright Epic Games, Inc. All Rights Reserved.

#include "movingGameMode.h"
#include "movingCharacter.h"
#include "UObject/ConstructorHelpers.h"

AmovingGameMode::AmovingGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
