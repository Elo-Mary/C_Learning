#include"SeqList.h"

void SLTest01()
{
	SL s1;
	SLInit(&s1);
	SLPushBack(&s1, 1);
	SLPushBack(&s1, 2);
	SLPushBack(&s1, 3);
	SLPushBack(&s1, 4);
	SLPushBack(&s1, 5);
	SLPrint(&s1);
	SLPushFront(&s1, 6);
	SLPushFront(&s1, 7);
	SLPrint(&s1);
	SLPopBack(&s1);
	SLPopBack(&s1);
	SLPopFront(&s1);
	SLPrint(&s1);
	SLDestory(&s1);
}

int main()
{
	SLTest01();

	return 0;
}


