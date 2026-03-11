// Copyright Epic Games, Inc. All Rights Reserved.

#include "navesita2026GameMode.h"
#include "navesita2026Pawn.h"

Anavesita2026GameMode::Anavesita2026GameMode()
{
    DefaultPawnClass = Anavesita2026Pawn::StaticClass();
}

void Anavesita2026GameMode::BeginPlay()
{
    Super::BeginPlay();

    for (int32 i = 0; i < 10; i++)
    {
        FVector Location = FVector(i * 200.0f, 0.0f, 200.0f);
        FRotator Rotation = FRotator(0.0f, 0.0f, 0.0f);
        Aenemigo* NuevoEnemigo = GetWorld()->SpawnActor<Aenemigo>(
            Aenemigo::StaticClass(), Location, Rotation);

        if (NuevoEnemigo != nullptr)
        {
            Enemigos.Add(NuevoEnemigo);
        }
    }
}