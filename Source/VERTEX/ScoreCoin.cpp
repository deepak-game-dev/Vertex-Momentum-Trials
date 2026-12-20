#include "ScoreCoin.h"
#include "Components/SphereComponent.h"
#include "Components/StaticMeshComponent.h"
#include "VertexGameMode.h"
#include "GameFramework/Character.h"

AScoreCoin::AScoreCoin()
{
    Sphere = CreateDefaultSubobject<USphereComponent>(
        TEXT("Sphere")
        );

    RootComponent = Sphere;

    Sphere->SetSphereRadius(100.0f);
    Sphere->SetCollisionProfileName(TEXT("OverlapAllDynamic"));

    CoinMesh = CreateDefaultSubobject<UStaticMeshComponent>(
        TEXT("CoinMesh")
        );

    CoinMesh->SetupAttachment(RootComponent);
    CoinMesh->SetCollisionEnabled(ECollisionEnabled::NoCollision);

    Sphere->OnComponentBeginOverlap.AddDynamic(
        this,
        &AScoreCoin::OnOverlap
    );
}

void AScoreCoin::OnOverlap(
    UPrimitiveComponent* OverlappedComponent,
    AActor* OtherActor,
    UPrimitiveComponent* OtherComp,
    int32 OtherBodyIndex,
    bool bFromSweep,
    const FHitResult& SweepResult)
{
    if (!Cast<ACharacter>(OtherActor))
        return;

    if (AVertexGameMode* GM =
        Cast<AVertexGameMode>(GetWorld()->GetAuthGameMode()))
    {
        GM->AddScore(Points);
        Destroy();
    }
}

