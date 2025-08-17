// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "PDG/RoomBase.h"
#include "RB_DungeonRoom4.generated.h"

/**
 * 
 */
UCLASS()
class DUNGEON_API ARB_DungeonRoom4 : public ARoomBase
{
	GENERATED_BODY()

public:
	ARB_DungeonRoom4();

	//HERE WE are creating two closing walls and an left exit
	UPROPERTY(VisibleAnywhere, Category = "Components")
	class UArrowComponent* ExitArrowLeft;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	class UStaticMeshComponent* ClosingWall1;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	class UStaticMeshComponent* ClosingWall2;
	
};
