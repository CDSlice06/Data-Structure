#include"Stack.h"
void STInit(ST* pst)
{
	assert(pst);
	pst->arr = NULL;
	pst->Capacity = pst->top = 0;
}
void STDestroy(ST* pst)
{
	assert(pst);
	free(pst->arr);
	pst->arr = NULL;
	pst->Capacity = pst->top = 0;
}
void STPush(ST* pst, SLDataType x)
{
	assert(pst);
	if (pst->top == pst->Capacity)
	{
		int newCapacity = pst->Capacity == 0 ? 4 : pst->Capacity * 2;
		SLDataType* tem = (SLDataType*)realloc(pst->arr,sizeof(SLDataType) * newCapacity);
		if (!tem)
		{
			perror("realloc fail!");
			exit(1);
		}
		pst->arr = tem;
		pst->Capacity = newCapacity;
	}
	pst->arr[pst->top] = x;
	pst->top++;
}
void STPop(ST* pst)
{
	assert(pst);
	pst->top--;
}
SLDataType STTop(ST* pst)
{
	assert(pst);
	return pst->arr[pst->top-1];
}
int STSize(ST* pst)
{
	assert(pst);
	return pst->top;
}
bool STEmpty(ST* pst)
{
	assert(pst);
	return pst->top == 0;
}
