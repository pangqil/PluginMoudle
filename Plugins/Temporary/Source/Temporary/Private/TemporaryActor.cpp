// Copyright Epic Games, Inc. All Rights Reserved.

#include "TemporaryActor.h"
#include "Engine/Engine.h"

ATemporaryActor::ATemporaryActor()
{
	PrimaryActorTick.bCanEverTick = false;
}

void ATemporaryActor::BeginPlay()
{
	Super::BeginPlay();

	UE_LOG(LogTemp, Log, TEXT("ATemporaryActor BeginPlay from Temporary plugin"));

	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(
			-1,
			5.0f,
			FColor::Yellow,
			TEXT("Temporary plugin actor BeginPlay")
		);
	}
}
