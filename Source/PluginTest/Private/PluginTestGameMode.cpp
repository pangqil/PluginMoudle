// Copyright Epic Games, Inc. All Rights Reserved.

#include "PluginTestGameMode.h"
#include "PluginTestCharacter.h"

APluginTestGameMode::APluginTestGameMode()
{
	DefaultPawnClass = APluginTestCharacter::StaticClass();
}
