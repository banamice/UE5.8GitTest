// Fill out your copyright notice in the Description page of Project Settings.


#include "ATestCharacter.h"


// Sets default values
AATestCharacter::AATestCharacter()
{
	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
}

// Called when the game starts or when spawned
void AATestCharacter::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AATestCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

// Called to bind functionality to input
void AATestCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
}

float AATestCharacter::test()
{
	return 0;
}

