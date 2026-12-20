#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "KillZone.generated.h"

UCLASS()
class VERTEX_API AKillZone : public AActor
{
	GENERATED_BODY()

public:
	AKillZone();

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "KillZone")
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

