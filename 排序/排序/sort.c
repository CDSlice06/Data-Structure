#include"sort.h"
void* swap(int* p1, int* p2)
{
	int tem = *p2;
	*p2 = *p1;
	*p1 = tem;
}
void ArrPrint(int* a, int n)
{
	for (int i = 0; i < n; i++)
	{
		printf("%d ", a[i]);
	}
	printf("\n");
}
void* Quicksort(int* a, int left,int right)
{
	//×ó±ßÕÒ´ó£¬ÓÒ±ßÕÒÐ¡
	int begin = left;
	int end = right-1;
	int key = left;
	while (begin < end)
	{
		while (begin < end && a[left] < a[key])
		{
			begin++;
		}
		while (begin<end && a[right]>a[key])
		{
			end--;
		}
		swap(&a[begin], &a[end]);
	}
	swap(&a[begin], &a[key]);
	Quicksort(a, left, begin);
	Quicksort(a+begin+1, begin + 1, right - 1);
}