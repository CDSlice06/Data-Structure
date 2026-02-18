#include"Stack.h"
int main()
{
	ST s;
	STInit(&s);
	STPush(&s, 4);
	STPush(&s, 3);
	STPush(&s, 2);
	STPush(&s, 1);
	while (!STEmpty(&s))
	{
		printf("%d", STTop(&s));
		STPop(&s);
	}
	STDestroy(&s);
	return 0;
}