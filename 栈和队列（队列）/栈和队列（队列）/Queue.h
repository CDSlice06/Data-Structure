#pragma once
#include<stdio.h>
#include<assert.h>
#include<stdbool.h>
#include<stdlib.h>
typedef struct BinaryTreeNode* QEDataType;
typedef struct Queuenode//一个节点的属性
{
	struct Queuenode* next;
	QEDataType val;
}Queuenode;
typedef struct Queue//整条链的逻辑
{
	Queuenode* phead;
	Queuenode* ptail;
	int size;
}Queue;

void QueueInit(Queue* pq);
void QueueDestroy(Queue* pq);

// 队尾插入
void QueuePush(Queue* pq, QEDataType x);
// 队头删除
void QueuePop(Queue* pq);
// 取队头和队尾的数据
QEDataType QueueFront(Queue* pq);
QEDataType QueueBack(Queue* pq); 
//队列元素个数
int QueueSize(Queue* pq);
//判空
bool QueueEmpty(Queue* pq);