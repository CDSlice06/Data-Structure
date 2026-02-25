#include"sort.h"
int main()
{
	int a[10] = { 6,3,7,8,1,9,0,5,4,2 };
	ArrPrint(a, 10);
	Quicksort(a, 0, 10);
	ArrPrint(a, 10);
	return 0;

}