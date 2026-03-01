#include"sort.h"



int main()
{
	int a[10] = { 6,3,7,8,1,9,0,5,4,2 };
	ArrPrint(a, 10);
	QuickSort(a, 0, 10);
	ArrPrint(a, 10);
	BubbleSort(a, 10);
	ArrPrint(a, 10);
	SelectSort(a, 10);
	ArrPrint(a, 10);
	InsertSort(a, 10);
	ArrPrint(a, 10);
	ShellSort(a, 10);
	ArrPrint(a, 10);
	CountSort(a, 10);
	ArrPrint(a, 10);
	MergeSort(a, 10);
	ArrPrint(a, 10);

	return 0;

}