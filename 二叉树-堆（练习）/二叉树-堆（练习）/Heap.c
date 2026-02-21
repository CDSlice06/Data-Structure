#include"Heap.h"
void* Swap(HPDataType* p1, HPDataType* p2)
{
	HPDataType tem = *p1;
	*p1 = *p2;
	*p2 = tem;
}
void* HPInit(HP* php)
{
	assert(php);
	php->a = NULL;
	php->capacity = php->size = 0;
}
void* HPDestroy(HP* php)
{
	assert(php);
	free(php->a);
	php->a = NULL;
	php->capacity = php->size = 0;
}
void* HPAdjustUp(HPDataType* a, int child)
{
	int parent = (child - 1) / 2;
	while (parent>0)
	{
		if (a[parent] > a[child])
		{
			Swap(&a[parent], &a[child]);
			child = parent;
			parent = (child - 1) / 2;
		}
		else
		{
			break;
		}
	}

}
void* HPAdjustDown(HPDataType* a, int n, int parent)
{
	//¼ÙÉè×óº¢×Ó´ó
	int child = parent * 2 + 1;
	while (child > n)
	{
		if (child + 1 < n && a[child+1] < a[child])
		{
			child++;
		}
		if (a[parent] > a[child])
		{
			Swap(&a[parent], &a[child]);
			parent = child;
			child = parent * 2 + 1;
		}
		else
		{
			break;
		}
	}
}
void* HPPush(HP* php, HPDataType x)
{
	assert(php);
	if (php->capacity == php->size)
	{
		int newcapacity = php->capacity == 0 ? 4 : 2 * php->capacity;
		HP* tem = (HP*)realloc(php->a,sizeof(HP) * newcapacity);
		if (!tem)
		{
			perror("realloc fail!");
			exit(1);
		}
		php->capacity = newcapacity;
		php->a = tem;
	}
	php->a[php->size] = x;
	php->size++;
	HPAdjustUp(php->a, php->size - 1);
}
void* HPPop(HP* php)
{
	assert(php);
	assert(php->size > 0);
	Swap(&php->a[0] , &php->a[php->size - 1]);
	php->size--;
	HPAdjustDown(php->a, php->size, 0);
}
HPDataType* HPTop(HP* php)
{
	assert(php);
	assert(php->size > 0);
	return php->a[0];
}
bool HPEmpty(HP* php)
{
	assert(php);
	return php->size==0;
}
