// Fill out your copyright notice in the Description page of Project Settings.


#include "enemigo.h"

// Sets default values
Aenemigo::Aenemigo()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	
	Mesh = CreateDefaultSubobject<UStaticMeshComponent>("MeshEemigo");

	RootComponent = Mesh;
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(
		TEXT("StaticMesh'/Engine/BasicShapes/Sphere.Sphere'"));

	if (MeshAsset.Object != nullptr)
	{
		Mesh->SetStaticMesh(MeshAsset.Object);
	}
	TiempoAcumulado = 0.0f;
}

// Called when the game starts or when spawned
void Aenemigo::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void Aenemigo::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	AddActorLocalRotation(FRotator(0.0f, 50.0f * DeltaTime, 0.0f));
	
	TiempoAcumulado += DeltaTime;
	FVector NuevaPosicion = GetActorLocation();
	NuevaPosicion.Y += FMath::Sin(TiempoAcumulado) * 30.0f;
	SetActorLocation(NuevaPosicion);


}

