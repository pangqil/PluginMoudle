// Copyright Epic Games, Inc. All Rights Reserved.

#include "TTestActor.h"
#include "Engine/Engine.h"

ATTestActor::ATTestActor()
{
	PrimaryActorTick.bCanEverTick = false;
}

void ATTestActor::BeginPlay()
{
	Super::BeginPlay();

	UE_LOG(LogTemp, Warning, TEXT("Hello"));
}

void ATTestActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}
