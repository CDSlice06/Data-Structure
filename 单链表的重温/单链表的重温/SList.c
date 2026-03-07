#include"SList.h"
SLTNode* CreateNode(SLTDataType x)
{
	SLTNode* newnode = (SLTNode*)malloc(sizeof(SLTNode));
	if (!newnode)
	{
		perror("malloc fail!");
		exit(1);
	}
	newnode->Data = x;
	return newnode;
}
//链表的初始化
void SLTPrint(SLTNode* phead)
{
	phead->Data = 0;
	phead->next = NULL;
}
//销毁链表
void SListDesTroy(SLTNode** pphead)
{
	assert(pphead);
	assert((*pphead)->next);
	SLTNode* cur = *pphead;
	while (cur->next)
	{
		SLTNode* del = cur;
		cur = cur->next;
		free(del);
	}
	*pphead = NULL;
}
//尾插的实现
void SLTPushBack(SLTNode** pphead, SLTDataType x)
{
	assert(pphead);
	SLTNode* newnode = CreateNode(x);
	if (*pphead == NULL)
	{
		*pphead = newnode;
	}
	else
	{
	SLTNode* cur = *pphead;
	while (cur->next)
	{
		cur = cur->next;
	}
	cur->next = newnode;
	}
}
//头插的实现
void SLTPushFront(SLTNode** pphead, SLTDataType x)
{
	assert(pphead);
	SLTNode* newnode = CreateNode(x);
	newnode->Data = x;
	newnode->next = *pphead;
	*pphead = newnode;
	
}
//尾删的实现
void SLTPopBack(SLTNode** pphead)
{
	assert(pphead&&*pphead);
	if ((*pphead)->next==NULL)
	{
		free(*pphead);
		*pphead = NULL;
		return;
	}
	SLTNode* cur = *pphead;
	while (cur->next->next)
	{
		cur = cur->next;
	}
	free(cur->next);
	cur->next=NULL;
}
//头删的实现
void SLTPopFront(SLTNode** pphead)
{
	assert(pphead&&*pphead);
	SLTNode* tmp = (*pphead)->next;
	free(*pphead);
	*pphead = tmp;
}

//查找
SLTNode* SLTFind(SLTNode* phead, SLTDataType x)
{
	assert(phead);
	SLTNode* cur = phead;
	while (cur)
	{
		if (cur->Data == x)
		{
			return cur;
		}
		cur = cur->next;
	}
	return NULL;
}
//在指定位置之前插入数据
void SLTInsert(SLTNode** pphead, SLTNode* pos, SLTDataType x)
{
	assert(pos);
	assert(pphead && *pphead);
	SLTNode* newnode = CreateNode(x);
	if (*pphead == pos)
	{
		SLTPushFront(pphead, x);
	}
	else
	{
		SLTNode* prev = *pphead;
	while (prev ->next!= pos)
	{
		prev = prev->next;
	}
	prev->next = newnode;
	newnode->next = pos;
	}
}
//删除pos节点
void SLTErase(SLTNode** pphead, SLTNode* pos)
{
	assert(pos);
	assert(pphead&&*pphead);
	if (pos == *pphead)
	{
		SLTPopFront(pphead);
	}
	//pos-1 pos pos+1
	else
	{
	SLTNode* prev = *pphead;
	while (prev!=NULL&&prev->next != pos)
	{
		prev = prev->next;
	}
	prev->next= pos->next;
	free(pos);
	}
}
//在指定位置之后插入数据
void SLTInsertAfter(SLTNode* pos, SLTDataType x)
{
	assert(pos);
	SLTNode* newnode = CreateNode(x);
	newnode->next = pos->next;
	pos->next = newnode;
	
}
//删除pos之后的节点
void SLTEraseAfter(SLTNode* pos)
{
	assert(pos&&pos->next);
	
	SLTNode* del = pos->next;
	pos->next = del->next;
	free(del);
}
