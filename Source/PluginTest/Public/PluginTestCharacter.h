// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "PluginTestCharacter.generated.h"

UCLASS()
class PLUGINTEST_API APluginTestCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	APluginTestCharacter();

protected:
	virtual void BeginPlay() override;
};
