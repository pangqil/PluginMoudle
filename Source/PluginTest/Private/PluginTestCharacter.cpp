// Copyright Epic Games, Inc. All Rights Reserved.

#include "PluginTestCharacter.h"
#include "TTestActor.h"
#include "Engine/Engine.h"
#include "Engine/World.h"

APluginTestCharacter::APluginTestCharacter()
{
	PrimaryActorTick.bCanEverTick = false;
}

void APluginTestCharacter::BeginPlay()
{
	Super::BeginPlay();

	UWorld* World = GetWorld();
	const FVector SpawnLocation = GetActorLocation() + FVector(200.0f, 0.0f, 100.0f);
	const FRotator SpawnRotation = FRotator::ZeroRotator;
	//앞선 StaticClass를 해당 클래스로 해두었기 ?문에, 별도로 이 Character를 상속받은 BP클래스를 World에 놔두지 않아도, 아래 Beginplay()함수가 작동함.
	ATTestActor* SpawnedActor = World->SpawnActor<ATTestActor>(ATTestActor::StaticClass(), SpawnLocation, SpawnRotation);
	if (SpawnedActor)
	{
		UE_LOG(LogTemp, Warning, TEXT("Spawnded Success"));
	}
}
