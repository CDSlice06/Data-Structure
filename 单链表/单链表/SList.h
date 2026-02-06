#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
typedef int SLTDataType;
typedef struct SListNode
{
	SLTDataType Data;
	struct SListNode* next;
}SLTNode;
// 单链表打印
void SListPrint(SLTNode* phead);
// 单链表尾插
void SListPushBack(SLTNode** phead, SLTDataType x);
// 单链表的头插
void SListPushFront(SLTNode** phead, SLTDataType x);
// 单链表的尾删
void SListPopBack(SLTNode** phead);
// 单链表头删
void SListPopFront(SLTNode** phead);
// 单链表查找
SLTNode* SListFind(SLTNode* phead, SLTDataType x);
//在指定位置之前插入数据
void SLTInsertFront(SLTNode** pphead, SLTNode* pos, SLTDataType x);
//在指定位置之后插入数据
void SLTInsertAfter(SLTNode* pos, SLTDataType x);
//删除pos节点
void SLTErase(SLTNode** pphead, SLTNode* pos);
//删除pos之后的节点
void SLTEraseAfter(SLTNode* pos);
//销毁链表
void SListDesTroy(SLTNode** pphead);