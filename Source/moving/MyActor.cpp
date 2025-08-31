// Fill out your copyright notice in the Description page of Project Settings.

#include<iostream>
#include <string.h>
#include "MyActor.h"

using namespace std;

// Sets default values
AMyActor::AMyActor()
{
	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AMyActor::BeginPlay()
{
	Super::BeginPlay();


	for (int i = 0; i < 10; i++) {
		switch (Step()) {
		case 0:
			Move({ 0,0 });
			break;
		case 1:
			Move({ 1,0 });
			break;
		case 2:
			Move({ 1,1 });
			break;
		case 3:
			Move({ 0,1 });
			break;
		case 4:
			Move({ -1,1 });
			break;
		case 5:
			Move({ -1,0 });
			break;
		case 6:
			Move({ -1,-1 });
			break;
		case 7:
			Move({ 0,-1 });
			break;
		case 8:
			Move({ 1,-1 });
			break;
		default:
			UE_LOG(LogTemp, Log, TEXT("error"));

		}		
		EventFunc();

		float temp=FMath::Abs(Distance(curPos, prevPos));
		totalDis += temp;
		UE_LOG(LogTemp, Log, TEXT("Moved Distance =%f\n"), temp);
		UE_LOG(LogTemp, Log, TEXT("=============================================\n\n"));

	}

	UE_LOG(LogTemp, Log, TEXT("total Moved Distance=%f "),totalDis);
	UE_LOG(LogTemp, Log, TEXT("total event count=%d"), totalEvent);
}

// Called every frame
void AMyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

int32 AMyActor::Step()
{
	return FMath::RandHelper(9);
}

void AMyActor::Move(FVector2D vec)
{
	prevPos = curPos;
	curPos += vec;
	UE_LOG(LogTemp, Log, TEXT("curPos(x= %lf,y %lf)\n"), curPos.X, curPos.Y);

}

float AMyActor::Distance(FVector2D first, FVector2D second)
{
	float dx = first.X - second.X;
	float dy = first.Y - second.Y;
	return FMath::Sqrt(dx * dx + dy * dy);
}

void AMyActor::EventFunc()
{
	int temp = FMath::RandHelper(2);
	if (temp==0) {
		UE_LOG(LogTemp, Log, TEXT("event"));
		totalEvent++;
	}
}
