#include"SList.h"
//初始化和销毁
void SLInit(SL* ps)
{
	assert(ps);
	ps->a = NULL;
	ps->capacity = ps->size = 0;
}
void SLDestroy(SL* ps)
{
	assert(ps);
	free(ps->a);
	ps->a = NULL;
	ps->capacity = ps->size = 0;
}
void SLPrint(SL* ps)
{
	assert(ps);
	for (int i = 0; i < ps->size; i++)
	{
		printf("%d ", ps->a[i]);
		printf("\n");
	}
}
//扩容
void SLCheckCapacity(SL* ps)
{
	assert(ps);
		int newcapacity = ps->capacity == 0 ? 4 : 2 * ps->capacity;
		int* tmp = (int*)realloc(ps->a, sizeof(int) * newcapacity);
		if (tmp == NULL)
		{
			perror("realloc fail!");
			exit(1);
		}
		ps->a = tmp;
		ps->capacity = newcapacity;
}

//头部插入删除 / 尾部插入删除
void SLPushFront(SL* ps, SLDataType x)
{
	assert(ps);
	if (ps->size == ps->capacity)
		SLCheckCapacity(ps);
		for (int i = ps->size-1; i >= 0; i--)
			ps->a[i+1] = ps->a[i];
		ps->a[0] = x;
		ps->size++;
}
void SLPopFront(SL* ps)
{
	assert(ps);
	assert(ps->size > 0);
	for (int i = 0; i < ps->size-1; i++)
		ps->a[i] = ps->a[i+1];
	ps->size--;
}
void SLPushBack(SL* ps, SLDataType x)
{
	assert(ps);
if (ps->size == ps->capacity)
	SLCheckCapacity(ps);
	ps->a[ps->size++] = x;
}
void SLPopBack(SL* ps)
{
	assert(ps);
	assert(ps->size > 0);
	ps->size--;
}
int SLFind(SL* ps, SLDataType x)
{
	assert(ps);
	for (int i = 0; i < ps->size; i++)
	{
		if (ps->a[i] == x)
			return i;
	}
	return -1;
}
//指定位置之前插入/删除数据
void SLInsert(SL* ps, int pos, SLDataType x)
{
	assert(ps);
	assert(pos >= 0 && pos <= ps->size);
	if (ps->size == ps->capacity)
		SLCheckCapacity(ps);
		for (int i = ps->size-1; i >= pos; i--)
		{
			ps->a[i+1] = ps->a[i];
		}
		ps->a[pos] = x;
		ps->size++;
}
void SLErase(SL* ps, int pos)
{
	assert(ps);
	assert(pos >= 0 && pos <= ps->size-1);
	for (int i = pos; i < ps->size-1; i++)
		ps->a[i] = ps->a[i+1];
	ps->size--;
}