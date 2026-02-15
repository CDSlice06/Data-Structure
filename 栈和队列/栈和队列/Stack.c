#include"Stack.h"
// 初始化
void STInit(ST* pst)
{
	assert(pst);
	pst->arr = NULL;
	pst->Capacity = pst->top = 0;
}
//销毁
void STDestroy(ST* pst)
{
	assert(pst);
	free(pst->arr);
	pst->arr = NULL;
	pst->Capacity = pst->top = 0;
}

//入栈 
void STPush(ST* pst, STDataType x)
{
	assert(pst);
	if (pst->Capacity == pst->top)
	{
	int NewCapacity = pst->arr == 0 ? 4 : 2 * pst->Capacity;
	STDataType* tem = (STDataType*)realloc(pst->arr, sizeof(STDataType) * NewCapacity);
	if (tem==NULL)
	{
		perror("realloc fail!");
		exit(1);
	}
	pst->Capacity = NewCapacity;
	pst->arr = tem;
	}
	pst->arr[pst->top] = x;
	pst->top++;
}
//出栈
void STPop(ST* pst)
{
	assert(pst);
	assert(pst->top > 0);
	pst->top--;
}

// 取栈顶数据
STDataType STTop(ST* pst)
{
	assert(pst);
	assert(pst->top > 0);
	return pst->arr[pst->top-1];
}
// 判空
bool STEmpty(ST* pst)
{
	assert(pst);
	return pst->top == 0;
}
// 获取数据个数
int STSize(ST* pst)
{
	assert(pst);
	return pst->top;
}