// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "enemigo.generated.h"

UCLASS()
class NAVESITA2026_API Aenemigo : public AActor
{
    GENERATED_BODY()
    
public:	
    // Sets default values for this actor's properties
    Aenemigo();

protected:
    // Called when the game starts or when spawned
    virtual void BeginPlay() override;

public:	
    // Called every frame
    virtual void Tick(float DeltaTime) override;

    UPROPERTY()
    UStaticMeshComponent* Mesh;

    float TiempoAcumulado;
};

//agarrar y crear un objeto enemigo declarar un array y llenarlo de objetos a ese array tarray 
