#include "Checkpoint.h"
#include "Components/BoxComponent.h"
#include "GameFramework/Character.h"
#include "EngineUtils.h"

ACheckpoint::ACheckpoint()
{
    Box = CreateDefaultSubobject<UBoxComponent>(TEXT("CheckpointBox"));
    RootComponent = Box;

    Box->SetCollisionProfileName(TEXT("OverlapAllDynamic"));

    Box->OnComponentBeginOverlap.AddDynamic(
        this, &ACheckpoint::OnOverlap
    );
}

void ACheckpoint::OnOverlap(
    UPrimitiveComponent* OverlappedComponent,
    AActor* OtherActor,
    UPrimitiveComponent* OtherComp,
    int32 OtherBodyIndex,
    bool bFromSweep,
    const FHitResult& SweepResult)
{
    if (!Cast<ACharacter>(OtherActor))
        return;

    for (TActorIterator<ACheckpoint> It(GetWorld()); It; ++It)
    {
        It->Tags.Remove(FName("ActiveCheckpoint"));
    }

    Tags.AddUnique(FName("ActiveCheckpoint"));

    UE_LOG(LogTemp, Warning, TEXT("Checkpoint Activated!"));
}

