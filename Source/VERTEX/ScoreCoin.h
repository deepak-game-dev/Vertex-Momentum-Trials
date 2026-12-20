#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ScoreCoin.generated.h"

UCLASS()
class VERTEX_API AScoreCoin : public AActor
{
    GENERATED_BODY()

public:
    AScoreCoin();

protected:
    UPROPERTY(VisibleAnywhere)
        class USphereComponent* Sphere;

    UPROPERTY(VisibleAnywhere)
        class UStaticMeshComponent* CoinMesh;

    UPROPERTY(EditAnywhere, Category = "Score")
        int32 Points = 10;

    UFUNCTION()
        void OnOverlap(
            UPrimitiveComponent* OverlappedComponent,
            AActor* OtherActor,
            UPrimitiveComponent* OtherComp,
            int32 OtherBodyIndex,
            bool bFromSweep,
            const FHitResult& SweepResult
        );
};
