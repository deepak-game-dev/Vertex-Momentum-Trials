#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovingPlatform.generated.h"

UCLASS()
class VERTEX_API AMovingPlatform : public AActor
{
    GENERATED_BODY()

public:
    AMovingPlatform();

    virtual void BeginPlay() override;
    virtual void Tick(float DeltaTime) override;

protected:

    UPROPERTY(VisibleAnywhere)
        UStaticMeshComponent* Platform;

    UPROPERTY(EditAnywhere, Category = "Movement")
        FVector MoveOffset = FVector(0, 500, 0);

    UPROPERTY(EditAnywhere, Category = "Movement")
        float MoveSpeed = 150.0f;

private:

    FVector StartLocation;

    float Alpha = 0.0f;
    float Direction = 1.0f;
};
