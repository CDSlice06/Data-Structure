#include<stdio.h>
#include<assert.h>
#include<stdlib.h>
#include<stdbool.h>
typedef int HPDataType;
typedef struct Heap
{
	HPDataType* a;
	int size;
	int capacity;
}HP;
void* HPInit(HP* php);
void* HPDestroy(HP* php);
void* HPPush(HP* php, HPDataType x);
void* HPPop(HP* php);
void* HPAdjustUp(HPDataType* a, int child);
void* HPAdjustDown(HPDataType* a, int n, int parent);
HPDataType* HPTop(HP* php);
bool HPEmpty(HP* php);
void* Swap(HPDataType* p1, HPDataType* p2);