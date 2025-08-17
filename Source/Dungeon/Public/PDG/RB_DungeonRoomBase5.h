// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "PDG/RoomBase.h"
#include "RB_DungeonRoomBase5.generated.h"

/**
 * 
 */
UCLASS()
class DUNGEON_API ARB_DungeonRoomBase5 : public ARoomBase
{
	GENERATED_BODY()

public:

	ARB_DungeonRoomBase5();

	//here we  are creating an straight exit and two closing walls
	UPROPERTY(VisibleAnywhere, Category = "Components")
	class UArrowComponent* ExitArrowStraight;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	class UStaticMeshComponent* ClosingWall1;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	class UStaticMeshComponent* ClosingWall2;
	
};
