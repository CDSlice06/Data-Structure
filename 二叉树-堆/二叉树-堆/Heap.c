#include"Heap.h"
void swap(HPDataType* p1, HPDataType* p2)
{
	HPDataType tem = *p1;
	*p1 = *p2;
	*p2 = tem;
}
void AdjustUp(HPDataType* a, int child)
{
	int parent = (child - 1) / 2;
	while (child>0)
	{
		if (a[parent] >a[child])
		{
			swap(&a[parent], &a[child]);
			child = parent;
			parent = (child - 1) / 2;
		}
		else
		{
			break;
		}
	}
}
void AdjustDown(HPDataType* a, int n, int parent)
{
	//先假设，左边的孩子为最小值
	int child = parent * 2 + 1;
	while (child < n)
	{
		//如果假设不成立，那就修改为右边孩子为最小值
		if (child+1<n&&a[child+1]<a[child])
		{
			child++;
		}
		if (a[parent] > a[child])
		{
		swap(&a[parent], &a[child]);
		parent = child;
		child = parent * 2 - 1;
		}
		else
		{
			break;
		}
	}
}

void HPInit(HP* php)
{
	assert(php);
	php->a = NULL;
	php->capacity = php->size = 0;
}
void HPDestroy(HP* php)
{
	assert(php);
	free(php->a);
	php->a = NULL;
	php->capacity = php->size = 0;
}
void HPPush(HP* php, HPDataType x)
{
	assert(php);
	if (php->capacity == php->size)
	{
		HPDataType newcapacity = php->capacity == 0 ? 4 : php->capacity * 2;
		HP *tem = (HP*)realloc(php->a,sizeof(HP)*newcapacity);
		if (!tem)
		{
			perror("malloc fail!");
			exit(1);
		}
		php->a = tem;
		php->capacity = newcapacity;
	}
	php->a[php->size] = x;
	php->size++;
	AdjustUp(php->a, php->size - 1);
}
void HPPop(HP* php)
{
	assert(php);
	assert(php->size > 0);
	swap(&php->a[0], &php->a[php->size - 1]);
	php->size--;
	AdjustDown(php->a, php->size, 0);
}
HPDataType HPTop(HP* php)
{
	assert(php);
	assert(php->size > 0);
	return php->a[0];
}
bool HPEmpty(HP* php)
{
	assert(php);
	return php->size == 0;
}