#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "UObject/ConstructorHelpers.h"
#include "VertexGameMode.generated.h"

UCLASS()
class VERTEX_API AVertexGameMode : public AGameModeBase
{
    GENERATED_BODY()

public:
    AVertexGameMode();

    virtual void Tick(float DeltaTime) override;

    void AddScore(int32 Points);

    int32 GetScore() const { return Score; }
    void CompleteLevel();
private:
    float TimeRemaining = 120.0f;
    int32 Score = 0;
    bool bTimeUp = false;
    bool bLevelCompleted = false;
};



