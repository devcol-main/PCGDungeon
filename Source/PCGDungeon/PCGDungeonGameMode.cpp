// Copyright Epic Games, Inc. All Rights Reserved.

#include "PCGDungeonGameMode.h"
#include "PCGDungeonCharacter.h"
#include "UObject/ConstructorHelpers.h"

APCGDungeonGameMode::APCGDungeonGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
