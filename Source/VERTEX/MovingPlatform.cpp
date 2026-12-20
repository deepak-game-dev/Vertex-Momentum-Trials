#include "MovingPlatform.h"
#include "Components/StaticMeshComponent.h"

AMovingPlatform::AMovingPlatform()
{
    PrimaryActorTick.bCanEverTick = true;

    Platform = CreateDefaultSubobject<UStaticMeshComponent>(
        TEXT("Platform")
        );

    RootComponent = Platform;
}

void AMovingPlatform::BeginPlay()
{
    Super::BeginPlay();

    StartLocation = GetActorLocation();
}

void AMovingPlatform::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    float Distance = MoveOffset.Size();

    if (Distance <= 0.0f)
        return;

    Alpha += Direction * MoveSpeed * DeltaTime / Distance;

    if (Alpha >= 1.0f)
    {
        Alpha = 1.0f;
        Direction = -1.0f;
    }
    else if (Alpha <= 0.0f)
    {
        Alpha = 0.0f;
        Direction = 1.0f;
    }

    SetActorLocation(StartLocation + MoveOffset * Alpha);
}