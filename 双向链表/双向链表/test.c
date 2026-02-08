#include"List.h"
void test01()
{
	LTNode* plist=LTInit();
	LTPushBack(plist, 2);
	LTPushFront(plist, 1);
	LTInsert(LTFind(plist, 2), 3);
	LTPushBack(plist, 4);
	LTPrint(plist);
	LTPopBack(plist);
	LTPrint(plist);
	LTPopFront(plist);
	LTPrint(plist);
	LTErase(LTFind(plist, 2));
	LTPrint(plist);
	LTDesTroy(plist);
	LTPrint(plist);
}
int main()
{
	test01();
	return 0;
}