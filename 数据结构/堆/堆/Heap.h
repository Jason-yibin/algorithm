#pragma once
#include<stdio.h>
#include<assert.h>
#include<stdlib.h>
#include<stdbool.h>
#include<time.h>
typedef int HPDataType;
typedef struct Heap {
	HPDataType* arr;
	int size;
	int capacity;
}HP;
void HeapInit(HP* php);
void HPDestroy(HP* php);
bool HPEmpty(HP* php);
void HPPush(HP* php, HPDataType x);
void AdjustUp(HPDataType* arr, int child);
void Swap(HPDataType* x, HPDataType* y);
void HPPop(HP* php);
void AdjustDown(HPDataType* arr, int n, int parent);