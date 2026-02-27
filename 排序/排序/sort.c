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
int Getmid(int* a, int left, int right)
{
	assert(left < right);
	int mid = left + (right - left) / 2;
	right -= 1;
	if (a[mid] > a[left])
	{
		if (a[mid] < a[right])
		{
			return mid;
		}
		else if (a[right] > a[left])
		{
			return left;
		}
		else
			return right;
	}
	else//a[mid]<=a[left]
	{
		if (a[mid] > a[right])
		{
			return mid;
		}
		else if (right > left)
		{
			return left;
		}
		else
			return right;
	}
}
//快速排序
void QuickSort(int* a, int left,int right)
{
	if (left >= right-1)
	{
		return;
	}
	if ((right - left) < 10)
	{
		InsertSort(a + left, right - left);
	}
	else
	{

	int mid = Getmid(a, left, right);
	swap(&a[mid], &a[left]);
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
//插入排序，就是把待排的插入到已经有序的
void InsertSort(int* a, int n)
{
	for (int i = 0; i < n - 1; i++)
	{
		int end = i;//这里假设已经有序
		int tem = a[end + 1];//待排，用的是插入的方法
		while (end>=0)
		{
			if (a[end] > a[tem])//如果待排的位置小于已排好的位置
			{
				a[end + 1] = a[end]; // 把已排好的元素 a[end] 向后移动，腾出位置
				end--;//指针向前移动，为下一次比较或最终插入做准备
			}
			else//已经有序不需要移动了
			{
				break;
			}
		}
		a[end + 1] = tem;
	}
}

//希尔排序,分组版的插入排序
void ShellSort(int* a, int n)
{
	int gap = n;
	while (gap > 1)
	{
		gap = gap / 3 + 1;

		for (int i = 0; i < n - gap; i++)
		{
			int end = i;//这里假设已经有序
			int tem = a[end + gap];//待排，用的是插入的方法
			while (end >= 0)
			{
				if (a[end] > a[tem])
				{
					a[end + gap] = a[end];
					end -= gap;
				}
				else
				{
					break;
				}
			}
			a[end + gap] = tem;
		}
	}
}
//快速排序（非递归）
void QuickSortNonR(int* a, int left, int right)
{

}
// hoare
int PartSort1(int* a, int left, int right)
{
	int mid = Getmid(a, left, right);
	swap(&a[left], &a[mid]);
	int begin = left, end = right - 1;
	int key = left;
	//左边找大，右边找小
	while (begin < end)
	{

		while (begin<end&&a[key] > a[begin])
		{
			begin++;
		}
		while (begin<end&&a[key] < a[end])
		{
			end--;
		}
		swap(&a[begin], &a[end]);
	}
	swap(&a[key], &a[begin]);;
	return begin;
}
// 前后指针
int PartSort2(int* a, int left, int right)
{
	int mid = Getmid(a, left, right);
	swap(&a[left], &a[mid]);
	int prev = left;
	int cur = prev + 1;
	int key = left;
	while (cur <= right - 1)
	{
		if (a[cur] < a[key] && ++prev>!cur)
		{
			swap(&a[cur], &a[prev]);
		}
		cur++;
	}
	swap(&a[prev], &a[key]);
	return prev;
}
//归并排序（递归）
void MergeSort(int* a, int n)
{

}
//规划排序（非递归）
void MergeSortNonR(int* a, int n);
//计数排序
void CountSort(int* a, int n)
{
	int min = a[0];
	int max = a[0];
	for (int i = 0; i < n; i++)
	{
		if (min > a[i])
		{
			min = a[i];
		}
		if (max < a[i])
		{
			max = a[i];
		}
	}
	int range = max - min+1;
	int* count = (int*)calloc(range, sizeof(int));
	if (!count)
	{
		perror("calloc fail!");
		exit(1);
	}
	
	for (int i = 0; i < n; i++)
	{
		count[a[i]-min]++;
	}
	int j = 0;
	for (int i = 0; i < range; i++)
		while (count[i]--)
			a[j++] = i + min;
	free(count);
	
}





