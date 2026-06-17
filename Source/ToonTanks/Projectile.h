// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Projectile.generated.h"

class USoundBase;

UCLASS()
class TOONTANKS_API AProjectile : public AActor
{
	GENERATED_BODY()

public:
	// Sets default values for this actor's properties
	AProjectile();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:
	// Called every frame
	virtual void Tick(float DeltaTime) override;

private:
	UPROPERTY(EditDefaultsOnly, Category = "组件")
	UStaticMeshComponent* ProjectileMesh;

	UPROPERTY(EditDefaultsOnly, Category = "组件")
	class UProjectileMovementComponent* MovementComponent;

	UPROPERTY(EditDefaultsOnly, Category = "组件")
	class UParticleSystemComponent* TrailParticles;

	UFUNCTION()
	void OnHit(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);

	UPROPERTY(EditAnywhere, Category = "伤害")
	float Damage = 50.f;

	UPROPERTY(EditAnywhere, Category = "特效")
	class UParticleSystem* HitParticles;

	UPROPERTY(EditAnywhere, Category = "声音")
	USoundBase* LaunchSound;

	UPROPERTY(EditAnywhere, Category = "声音")
	USoundBase* HitSound;

	UPROPERTY(EditAnywhere, Category = "特效")
	TSubclassOf<class UCameraShakeBase> HitCameraShakeClass;
};
