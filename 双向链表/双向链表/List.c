#include"List.h"
LTNode* LTBuyNode(LTDataType x)
{
	LTNode* newnode = (LTNode*) malloc(sizeof(LTNode));
	if (newnode == NULL)
	{
		perror("malloc fail!");
		exit(1);
	}
	newnode->Data = x;
	newnode->next = newnode->prev = newnode;
	return newnode;
}
//void LTInit(LTNode** pphead)//对链表的初始化，方法一
//{
//	*pphead = LTBuyNode(-1);	
//}
LTNode* LTInit()//对链表初始化功能的实现，方法二
{
	LTNode* phead = LTBuyNode(-1);
	return phead;
}
void LTDesTroy(LTNode* phead)//对链表销毁功能的实现
{
	assert(phead);
	LTNode* pcur = phead->next;
	while (pcur != phead)
	{
		LTNode* tem = pcur->next;
		free(pcur);
		pcur = tem;
	}
	free(phead);
}
void LTPrint(LTNode* phead)//对链表打印功能的实现
{
	LTNode* pcur = phead->next;
	while (pcur != phead)
	{
		printf("%d->", pcur->Data);
		pcur = pcur->next;
	}
	printf("\n");
}
void LTPushBack(LTNode* phead, LTDataType x)//对链表尾插功能的实现
{
	LTNode*newnode=LTBuyNode(x);
	assert(phead);
	newnode->next = phead;
	newnode->prev = phead->prev;
	phead->prev->next = newnode;//这一语句和下一条语句的顺序不能反
	phead->prev = newnode;
}
void LTPushFront(LTNode* phead, LTDataType x)//对链表头插功能的实现
{
	assert(phead);
	LTNode* newnode = LTBuyNode(x);
	newnode->next = phead->next;
	newnode->prev = phead;
	phead->next->prev = newnode;//这一语句和下一条语句的顺序不能反
	phead->next = newnode;
}
void LTPopBack(LTNode* phead)//对链表尾删功能的实现
{
	LTNode* pcur = phead->prev;
	phead->prev = pcur->prev;
	pcur->prev->next = phead;
	free(pcur);
	pcur = NULL;//可有可无这一句
}
void LTPopFront(LTNode* phead)//对链表头删功能的实现
{
	assert(phead);
	LTNode* pcur = phead->next;
	pcur->next->prev = phead;
	phead->next=pcur->next;
	free(pcur);
}
LTNode* LTFind(LTNode* phead, LTDataType x)//对链表查找功能的实现
{
	assert(phead);
	LTNode* pcur = phead->next;
	while (pcur != phead)
	{
		if (pcur->Data == x)
		{
			return pcur;
		}
		pcur = pcur->next;
	}
	return NULL;
}
void LTInsert(LTNode* pos, LTDataType x)//对链表指定位置之后插入的功能的实现
{
	assert(pos);
	LTNode* newnode = LTBuyNode(x);
	//pos newnode pos->next
	newnode->next = pos->next;
	newnode->prev = pos;
	pos->next->prev = newnode;
	pos->next = newnode;
}
void LTErase(LTNode* pos)//对链表指定位置删除的功能的实现
{
	assert(pos);
	//pos->prev pos pos->next
	pos->next->prev = pos->prev;
	pos->prev->next = pos->next;
	free(pos);
}
