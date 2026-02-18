#pragma once
#include<stdio.h>
#include<stdbool.h>
#include<assert.h>
#include<stdlib.h>
typedef int SLDataType;
typedef struct stack
{
	SLDataType* arr;
	int top;
	int Capacity;
}ST;
void STInit(ST* pst);
void STDestroy(ST* pst);
void STPush(ST* pst, SLDataType x);
void STPop(ST* pst);
SLDataType SLTop(ST* pst);
int STSize(ST* pst);
bool STEmpty(ST* pst);


