#pragma once
#include<stdio.h>
#include<assert.h>
#include<string.h>
void swap(int* p1, int* p2);
void ArrPrint(int* a, int n);
//优化快排
int Getmid(int* a, int left, int right);
//快熟排序（递归）
void QuickSort(int* a, int left, int right);
//冒泡排序
void BubbleSort(int* a, int n);
//选择排序
void SelectSort(int* a, int n);
//插入排序
void InsertSort(int* a, int n);
//希尔排序
void ShellSort(int* a, int n);
//快速排序（非递归）
void QuickSortNonR(int* a, int left, int right);
// hoare
int PartSort1(int* a, int left, int right);
// 前后指针
int PartSort2(int* a, int left, int right);
//归并排序（递归）
void MergeSort(int* a, int n);
//实现归并排序的主体函数
void _MergeSort(int* a, int* tmp, int begin, int end);
//规划排序（非递归）
void MergeSortNonR(int* a, int n);
//计数排序
void CountSort(int* a, int n);