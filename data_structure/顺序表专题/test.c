#include"SeqList.h"

void SLTest01()
{
	SL s1;
	SLInit(&s1);
	SLPushBack(&s1, 1);
	SLPushBack(&s1, 2);
	SLPushBack(&s1, 3);
	SLPushBack(&s1, 4);
	SLPrint(&s1);

	SLPushFront(&s1, 5);
	SLPushFront(&s1, 6);
	SLPrint(&s1);

	SLPopBack(&s1);
	SLPopBack(&s1);
	SLPopFront(&s1);
	SLPrint(&s1);

	SLDestory(&s1);
}

void SLTest02()
{
	SL s1;
	SLInit(&s1);
	SLPushBack(&s1, 1);
	SLPushBack(&s1, 2);
	SLPushBack(&s1, 3);
	SLPushBack(&s1, 4);

	SLInsert(&s1, 0, 99);
	SLInsert(&s1, s1.size, 88);
	SLPrint(&s1);

	SLErase(&s1, 0);
	SLErase(&s1, s1.size - 1);
	SLPrint(&s1);

	printf("%d\n", SLFind(&s1, 4));
	printf("%d\n", SLFind(&s1, 5));

	SLDestory(&s1);
}

int main()
{
	//SLTest01();
	SLTest02();

	return 0;
}


