#include "VertexGameMode.h"
#include "Engine/Engine.h"

AVertexGameMode::AVertexGameMode()
{
    PrimaryActorTick.bCanEverTick = true;

    static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(
        TEXT("/Game/ThirdPersonCPP/Blueprints/ThirdPersonCharacter")
    );

    if (PlayerPawnBPClass.Class)
    {
        DefaultPawnClass = PlayerPawnBPClass.Class;
    }
}

void AVertexGameMode::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    
    TimeRemaining -= DeltaTime;

    if (TimeRemaining <= 0.0f)
    {
        TimeRemaining = 0.0f;
        bTimeUp = true;

        UE_LOG(LogTemp, Warning, TEXT("TIME UP!"));
    }

    if (GEngine)
    {
        GEngine->AddOnScreenDebugMessage(
            1,
            0.1f,
            FColor::Yellow,
            FString::Printf(
                TEXT("TIME: %d | SCORE: %d"),
                FMath::CeilToInt(TimeRemaining),
                Score
            )
        );
    }
}

void AVertexGameMode::AddScore(int32 Points)
{
    Score += Points;

    UE_LOG(
        LogTemp,
        Warning,
        TEXT("Score: %d"),
        Score
    );
}

void AVertexGameMode::CompleteLevel()
{
    if (bLevelCompleted || bTimeUp)
        return;

    bLevelCompleted = true;

    UE_LOG(LogTemp, Warning, TEXT("LEVEL COMPLETED!"));

    if (GEngine)
    {
        GEngine->AddOnScreenDebugMessage(
            -1,
            10.0f,
            FColor::Green,
            FString::Printf(
                TEXT("VICTORY! FINAL SCORE: %d"),
                Score
            )
        );
    }
}
