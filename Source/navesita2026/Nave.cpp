// Fill out your copyright notice in the Description page of Project Settings.


#include "Nave.h"

// Sets default values
ANave::ANave()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	auto Root = CreateDefaultSubobject<USceneComponent>("Root");
	RootComponent = Root;

}

// Called when the game starts or when spawned
void ANave::BeginPlay()
{
	Super::BeginPlay();

	GetWorldTimerManager().SetTimer(TimerSpawn,this,&ANave::SpawnEnemigo,5.0f,true);
}

// Called every frame
void ANave::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void ANave::SpawnEnemigo()
{
	FVector Location = GetActorLocation();
	FRotator Rotation = GetActorRotation();
	EnemigoSpawneado = GetWorld()->SpawnActor<Aenemigo>(
		Aenemigo::StaticClass(), Location, Rotation);

	GetWorldTimerManager().SetTimer(TimerDespawn,this,&ANave::DespawnEnemigo,0.0f,false);
}

void ANave::DespawnEnemigo()
{
	if (EnemigoSpawneado != nullptr)
	{
		EnemigoSpawneado->Destroy();
		EnemigoSpawneado = nullptr;
	}
}
