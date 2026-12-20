#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "FinishLine.generated.h"
class UBoxComponent;
UCLASS()
class VERTEX_API AFinishLine : public AActor
{
    GENERATED_BODY()

public:
    AFinishLine();

protected:
    UPROPERTY(VisibleAnywhere)
        class UBoxComponent* Box;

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