// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "BasePawn.h"
#include "Tank.generated.h"

/**
 *
 */
UCLASS()
class TOONTANKS_API ATank : public ABasePawn
{
	GENERATED_BODY()

public:
	// Sets default values for this pawn's properties
	ATank();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	void HandleDestruction();

	APlayerController* GetTankPlayerController() const { return TankPlayerController; }

	bool bAlive = true;
private:
	UPROPERTY(VisibleAnywhere, Category = "组件")
	class USpringArmComponent* SpringArm;

	UPROPERTY(VisibleAnywhere, Category = "组件")
	class UCameraComponent* Camera;

	UPROPERTY(EditAnywhere, Category = "移动")
	float Speed;

	UPROPERTY(EditAnywhere, Category = "移动")
	float TurnRate;

	void Move(float Value);
	void Turn(float Value);

	APlayerController* TankPlayerController;
};
