// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "enemigo.h"
#include "navesita2026GameMode.generated.h"

UCLASS(MinimalAPI)
class Anavesita2026GameMode : public AGameModeBase
{
    GENERATED_BODY()
public:
    Anavesita2026GameMode();
    virtual void BeginPlay() override;

    UPROPERTY()
    TArray<Aenemigo*> Enemigos;

};


