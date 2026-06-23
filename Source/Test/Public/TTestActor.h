// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TTestActor.generated.h"

UCLASS()
class TEST_API ATTestActor : public AActor
{
	GENERATED_BODY()
	
public:	
	ATTestActor();

protected:
	virtual void BeginPlay() override;

public:	
	virtual void Tick(float DeltaTime) override;
};