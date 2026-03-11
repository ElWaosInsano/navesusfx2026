// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "enemigo.h"
#include "Nave.generated.h"

UCLASS()
class NAVESITA2026_API ANave : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ANave();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	UPROPERTY()
	Aenemigo* EnemigoSpawneado;

	UFUNCTION()
		void SpawnEnemigo();
		
	UFUNCTION()
	    void DespawnEnemigo();

	FTimerHandle TimerSpawn;
	FTimerHandle TimerDespawn;
};
