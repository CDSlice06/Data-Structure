#include "SeqList.h"
void SeqListInit(SL* ps)//顺序表初始化的实现
{
	ps->arr = NULL;//这里对结构体指针的箭头书写方式不熟->中间不需要空格，同时也不是-->，以上两个都是错误写法
	ps->size = ps->capacity = 0;//这里已经完成了对顺序表的初始化功能的实现，初始化完后，开始考虑插入数字
}
void SeqListDestory(SL* ps)//顺序表销毁的实现
{
	if (ps->arr)
	{
		free(ps->arr);
	}
	ps->arr = NULL;
	ps->size = ps->capacity = 0;
}
//void SeqListPrint(SL* ps)//顺序表打印的实现
//{
//	assert(ps);
//	int i;
//	for (i = 0; i < ps->size; i++)
//	{
//		printf("%d ", ps->arr[i]);
//	}
//	printf("\n");
//}
void CheckCapacity(SL* ps)//顺序表增容的实现，
{
	if (ps->size == ps->capacity)
	{
		int newCapacity = ps->capacity == 0 ? 4 : 2 * ps->capacity;
		SLDataType* tem = (SLDataType*)realloc(ps->arr, newCapacity * sizeof(SLDataType));
		if (tem == NULL)
		{
			perror("realloc fail!");//realloc分配失败
			exit(1);
		}
		//分配成功
		ps->arr = tem;
		ps->capacity = newCapacity;
	}
}
void SeqListPushFront(SL* ps, SLDataType x)//对顺序表头插的实现
{
	assert(ps);
	CheckCapacity(ps);
	int i;
	for (i = ps->size - 1; i >= 0; i--)
	{
		ps->arr[i + 1] = ps->arr[i];//最后一个就是将arr[0]移到arr[1]，因此i的范围应该要>=0
	}
	ps->arr[0] = x;
	ps->size++;
}
void SeqListPopFront(SL* ps)//对顺序表头删的实现
{
	assert(ps);
	assert(ps->size);
	int i;
	for (i = 0; i < ps->size - 1; i++)//最后一个是要把arr[size-1]移到arr[size-2]来，以此来确定i的范围,这里的i必须能取到size-2
	{
		ps->arr[i] = ps->arr[i + 1];
	}
	ps->size--;
}
void SeqListPushBack(SL* ps, SLDataType x)//对尾插的实现,后插相对于前插来讲要简单一些，无需完成元素之间的交换
{
	assert(ps);
	//这里我们想插入数据就得考虑我们创界的顺序表是否有足够的内存存入数据
	//由于一开始初始化，capacity1的存储容量为0，因此我们就得开辟空间，这里有三个开辟空间的函数malloc calloc realloc,由于
	//我们要实现增容的功能，每当空间不够时就得申请空间，而realloc就有增容的意思，因此我们使用realloc来实现
	//不管是如何插入肯定都要考虑空间是否增容的问题，因此我们可以把空间增容独立写成一个函数
	CheckCapacity(ps);
	ps->arr[ps->size++] = x;
}
void SeqListPopBack(SL* ps)//对顺序表尾删的实现
{
	assert(ps);
	assert(ps->size);
	ps->size--;
}
void SeqListInsert(SL* ps, size_t pos, SLDataType x)//对顺序表指定位置插入的实现
{
	assert(ps);
	assert(pos <= ps->size);
	size_t i;
	for (i = ps->size; i > pos; i--)
	{
		ps->arr[i] = ps->arr[i - 1];
	}
	ps->arr[pos] = x;
	ps->size++;
}
void SeqListErase(SL* ps, size_t pos)//对顺序表指定位置的删除的实现
{
	assert(ps);
	assert(pos < ps->size);
	size_t i;
	for (i = pos; i < ps->size - 1; i++)
	{
		ps->arr[i] = ps->arr[i + 1];//最后一次是将size-1移到size-2去，因此i要取到size-1,第一次是pos+1的位置移到pos去
	}
	ps->size--;
}
//int SeqListFind(SL* ps, SLDataType x)//对顺序表查找的实现
//{
//	assert(ps);
//	int i;
//	for (i = 0; i < ps->size; i++)
//	{
//		if (ps->arr[i] == x)
//			return i;
//	}
//	return -1;
//}
void SeqListModify(SL* ps, size_t pos, SLDataType x)//对顺序表修改的实现
{
	assert(ps);
	assert(pos < ps->size);
	ps->arr[pos] = x;
}