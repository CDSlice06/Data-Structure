#include"sort.h"
//数组值的交换
void swap(int* p1, int* p2)
{
	int tem = *p2;
	*p2 = *p1;
	*p1 = tem;
}

//数组的打印
void ArrPrint(int* a, int n)
{
	for (int i = 0; i < n; i++)
	{
		printf("%d ", a[i]);
	}
	printf("\n");
}

//快速排序
void QuickSort(int* a, int left,int right)
{
	if (left >= right)
	{
		return;
	}
	//左边找大，右边找小
	int begin = left;
	int end = right-1;
	int key = left;
	while (begin < end)
	{
		while (begin<end && a[end]>a[key])
		{
			end--;
		}
		while (begin < end && a[begin] < a[key])
		{
			begin++;
		}
		swap(&a[begin], &a[end]);
	}
	swap(&a[begin], &a[key]);
	key = begin;
	QuickSort(a, left, key);
	QuickSort(a, key + 1, right);
}

//冒泡排序
void BubbleSort(int* a, int n)
{

	for (int i = 0; i < n; i++)
	{
		int flag = 0;
		for (int j = 0; j < n - i-1; j++)
		{
			if (a[j] > a[j + 1])
			{
				swap(&a[j], &a[j + 1]);
				flag = 1;
			}
		}
			if (!flag)
			{
				break;
			}
	}
}
//选择排序
void SelectSort(int* a, int n)
{
	int begin = 0,end = n-1;
	while (begin < end)
	{
		int min = begin, max = end;
		for (int i = begin + 1; i <= end; i++)
		{
			if (a[min] > a[i])
			{
				min = i;
			}
			if (a[i] > a[max])
			{
				max = i;
			}
		}
		swap(&a[min], &a[begin]);
		if (begin == max)
			max = min;
		swap(&a[end], &a[max]);
		begin++;
		end--;
	}
	
}