#include"SList.h"
void SListPrint(SLTNode* phead)
{
	SLTNode* pcur = phead;//而这里建立临时变量，是为了代码的可读性、可维护性和逻辑的清晰，而不是为了防止修改实参，因为是一级指针
	while (phead)
	{
		printf("%d->", phead->Data);
		phead=phead->next;
	}
	printf("NULL\n");
}
SLTNode* SLTBuyNode(SLTDataType x)
{
	SLTNode* newNode = (SLTNode*)malloc(sizeof(SLTNode));
	if (newNode)
	{
		perror("malloc fail!");
		exit(1);
	}
	newNode->Data = x;
	newNode->next = NULL;
}
void SListDesTroy(SLTNode** pphead)//对链表销毁功能的实现
{
	assert(pphead && *pphead);
	SLTNode* pcur = *pphead;
	while (pcur)
	{
		SLTNode* next = pcur->next;
		free(pcur);
		pcur = next;
	}
	*pphead = NULL;
}
void SListPushBack(SLTNode** pphead, SLTDataType x)//对链表尾插功能的实现
{//用二级指针接收头指针的地址，因为我们需要在函数中修改头指针本身，也就是形参影响实参
	assert(pphead);//判空，如果它是NULL，后续*pphead就无法解引用了
	SLTNode* newnode= SLTBuyNode(x);
	if (*pphead)//处理空链表的情况
	{
		*pphead = newnode;
	}
	else
	{
		SLTNode* ptail = *pphead;//创建临时指针 ptail 来遍历到链表尾部，避免直接移动 *pphead（因为 *pphead 是链表的头指针，需要保持指向链表头部不动）
		while (ptail->next)//处理非空链表
		{
			ptail = ptail->next;
		}
		ptail->next = newnode;
	}
}
void SListPushFront(SLTNode** pphead, SLTDataType x)//对链表头插功能的实现
{
	assert(pphead);
	SLTNode* newnode = SLTBuyNode(x);
		newnode->next = *pphead;
		*pphead = newnode;
}
void SListPopBack(SLTNode** pphead)//对链表尾删功能的实现
{
	assert(pphead && *pphead);//不能反着写，万一pphead=NULL,那解引用就会出问题
	if ((*pphead)->next)//在 C 语言中，->（结构体成员访问）的优先级比 *（指针解引用）要高,因此要加括号
	{
		free(*pphead);
		*pphead = NULL;
	}
	else
	{
	SLTNode* ptail = *pphead;
	SLTNode* prev = NULL;
	while (ptail->next)//一旦这里为空代表已经到最后一个节点了，但由于我们要删掉这个，那这个节点的上一个的next应该要置空，因此还需要上一个节点的位置
	{
		prev = ptail;
		ptail = ptail->next;//这里是只要ptail->next不为空，那就赋值给ptail
	}//如果本来就只有一个节点呢？那ptail = ptail->next，就会使ptail先置空，下面再释放，这样就错了
	free(ptail);//后果：此时调用 free(ptail) 相当于 free(NULL)，C 语言标准规定这是一个空操作，不会释放任何内存。原来的节点内存就永远丢失了，造成内存泄漏
	ptail = NULL;//因此还得写一个语句单独判断只有一个节点的时候
	prev->next = NULL;
	}
}
void SListPopFront(SLTNode** pphead)//对链表头删功能的实现
{
	assert(pphead&&*pphead);//不能反着写，万一pphead=NULL,那解引用就会出问题
	SLTNode* pcur = *pphead;
	*pphead = pcur->next;
	free(pcur);
	pcur = NULL;//以上四条代码还能这么写
	//SLTNode* next=(*pphead)->next;
	//free(*pphead);
	//*pphead=next;
}
SLTNode* SListFind(SLTNode* phead, SLTDataType x)//链表查找功能的实现
{
	assert(phead);
	SLTNode* pcur = phead;
	while (pcur->next)
	{
		if (pcur->Data == x)
		{
			return pcur;
		}
		pcur = pcur->next;
	}
	return NULL;
}
void SLTInsertFront(SLTNode** pphead, SLTNode* pos, SLTDataType x)//对链表在在指定位置之前插入功能的实现
{
	assert(pphead && *pphead);//不能是空链表，不然你往哪插？当然也可以单独用个if语句，然后重新创一个节点
	assert(pos);
	SLTNode* newnode = SLTBuyNode(x);
	SLTNode* prev = *pphead;
	if (*pphead==pos)
	{
		SListPushFront(pphead, x);
	}
	else 
	{
	while (prev->next != pos)
	{
		prev = prev->next;
	}
		prev->next = newnode;
		newnode->next=pos;	//这里如果对于空链表之前插入，那就会报错了，因此要单独来个if
	}
}
void SLTInsertAfter(SLTNode* pos, SLTDataType x)//对链表在在指定位置之后插入功能的实现
{
	assert(pos);
	SLTNode* newnode = SLTBuyNode(x);
	newnode->next = pos->next;//区分这两种写法的顺序，如果以下面注释的写法，那pos后面的节点地址就彻底丢失了
	pos->next = newnode;
	//pos->next = newnode;
	//newnode->next = pos->next;
}
void SLTErase(SLTNode** pphead, SLTNode* pos)//对链表pos位置删除的实现
{
	assert(pos);
	assert(pphead && *pphead);
	if (pos==*pphead)
	{
		SListPopFront(pphead);//pos是头结点
	}
	else
	{
	SLTNode* prev = *pphead;
	while (prev->next != pos)//pos不是头结点
	{
		prev = prev->next;
	}
	prev->next = pos->next;
	free(pos);
	pos = NULL;
	}
}
void SLTEraseAfter(SLTNode* pos)//对链表pos后的位置删除的实现
{
	SLTNode* tem = pos->next;
	pos->next = tem->next;
	free(tem);
	tem = NULL;
}
