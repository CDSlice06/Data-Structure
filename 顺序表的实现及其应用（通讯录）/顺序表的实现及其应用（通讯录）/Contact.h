#pragma once
#include<stdio.h>
#include<assert.h>
#include<stdlib.h>
#define NAM_MAX 20
#define GEN_MAX 10
#define TEL_MAX 20
#define ADR_MAX 20
typedef struct personInfo
{
	char name[NAM_MAX];
	char gender[GEN_MAX];
	int age;
	char tele[TEL_MAX];
	char adr[ADR_MAX];
}peoInfo;
struct SeqList;
typedef struct SeqList Contact;
//通讯录相关的方法

//通讯录的初始化
void ContactInit(Contact* con);
//通讯录的销毁
void ContactDesTroy(Contact* con);
//通讯录添加数据
void ContactAdd(Contact* con);
//通讯录删除数据
void ContactDel(Contact* con);
//通讯录的修改
void ContactModify(Contact* con);
//通讯录查找
void ContactFind(Contact* con);
//展示通讯录数据
void ContactShow(Contact* con);
