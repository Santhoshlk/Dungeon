// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "PDG/RoomBase.h"
#include "RB_DungeonRoom3.generated.h"

/**
 * 
 */
UCLASS()
class DUNGEON_API ARB_DungeonRoom3 : public ARoomBase
{
	GENERATED_BODY()

public:

	ARB_DungeonRoom3();

	//HERE WE are creating two closing walls and an Right exit

	UPROPERTY(VisibleAnywhere, Category ="Components")
	class UArrowComponent* ExitArrowRight;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	class UStaticMeshComponent* ClosingWall1;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	class UStaticMeshComponent* ClosingWall2;
	
	
};
