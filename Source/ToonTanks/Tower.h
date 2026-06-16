// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "BasePawn.h"
#include "Tower.generated.h"

/**
 * 
 */
UCLASS()
class TOONTANKS_API ATower : public ABasePawn
{
	GENERATED_BODY()
	
public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	
	void HandleDestruction();
	
protected:
	virtual void BeginPlay() override;
	
private:
	UPROPERTY(EditDefaultsOnly, Category="战斗")
	float FireRange;
	
	UPROPERTY(EditDefaultsOnly, Category="战斗" )
	float FireRate;
	
	class ATank* Tank;
	
	FTimerHandle FireRateTimerHandle;
	
	void CheckFireCondition();
	
	bool InFireRange();
};
