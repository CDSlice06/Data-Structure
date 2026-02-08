#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
typedef int LTDataType;
typedef struct ListNode
{
	LTDataType Data;
	struct ListNode* prev;
	struct ListNode* next;
}LTNode;
//链表的初始化
//void LTInit(LTNode** pphead);方法一
LTNode* LTInit();//方法二
//链表的销毁
void LTDesTroy(LTNode* phead);
//链表的打印
void LTPrint(LTNode* phead);
//插入数据之前，链表必须初始化到只有一个头结点的情况
//不改变哨兵位的地址，因此传一级即可
//尾插
void LTPushBack(LTNode* phead, LTDataType x);
//头插
void LTPushFront(LTNode* phead, LTDataType x);
//尾删
void LTPopBack(LTNode* phead);
//头删
void LTPopFront(LTNode* phead);
//在pos位置之后插入数据
void LTInsert(LTNode* pos, LTDataType x);
//删除pos节点
void LTErase(LTNode* pos);
//链表的查找
LTNode* LTFind(LTNode* phead, LTDataType x);
