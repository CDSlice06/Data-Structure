#pragma once
#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<assert.h>
#include<stdlib.h>
#include"Contact.h"
typedef peoInfo SLDataType;//顺序表存储空间的类型
typedef struct SeqList//定义顺序表的结构体
{
	SLDataType* arr;//实现数据存储的底层逻辑，它的大小也就是存储容量=数据个数*单个数据的字节大小
	int size;//存储的数据个数
	int capacity;//能够存储数据的总容量
}SL;
//顺序表的初始化
void SeqListInit(SL* ps);
//顺序表的销毁
void SeqListDestory(SL* ps);
//顺序表的头插
void SeqListPushFront(SL* ps, SLDataType x);
//顺序表的头删
void SeqListPopFront(SL* ps);
//顺序表的尾插
void SeqListPushBack(SL* ps, SLDataType x);
//顺序表的尾删
void SeqListPopBack(SL* ps);
//顺序表的指定位置插入
void SeqListInsert(SL* ps, size_t pos, SLDataType x);//这里可以写成int pos，但后面写断言就要多加一个pos>=0
//顺序表的指定位置删除
void SeqListErase(SL* ps, size_t pos);
//顺序表的增容
void CheckCapacity(SL* ps);
//顺序表的打印
//void SeqListPrint(SL* ps);
//顺序表的查找
//int SeqListFind(SL* ps, SLDataType x);
//顺序表的修改
void SeqListModify(SL* ps, size_t pos, SLDataType x);