#include"SList.h"

void SListTest01()
{
	SLTNode* plist = NULL;
	SLTPushBack(&plist, 1);
	SLTPushBack(&plist, 2);
	SLTPushBack(&plist, 3);
	SLTPushFront(&plist, 4);
	SLTPushFront(&plist, 5);
	SLTPrint(plist);

	SLTPopBack(&plist);
	SLTPrint(plist);
	
	SLTPopFront(&plist);
	SLTPrint(plist);

	SLTNode* ret = SLTFind(plist, 2);
	if (ret == NULL) {
		printf("NULL\n");
	}
	else
		printf("YES\n");
}

void SListTest02()
{
	SLTNode* plist = NULL;
	SLTPushBack(&plist, 1);
	SLTPushBack(&plist, 2);
	SLTPushBack(&plist, 3);
	SLTPushFront(&plist, 4);
	SLTPushFront(&plist, 5);
	SLTPrint(plist);

	SLTInsert(&plist, SLTFind(plist, 2), 22);
	SLTPrint(plist);
	SLTInsert(&plist, SLTFind(plist, 5), 33);
	SLTPrint(plist);

	SLTInsertAfter(SLTFind(plist, 1), 111);
	SLTPrint(plist);

	SLTErase(&plist, SLTFind(plist, 111));
	SLTPrint(plist);
	SLTErase(&plist, SLTFind(plist, 33));
	SLTPrint(plist);
	
	SLTEraseAfter(SLTFind(plist, 2));
	SLTPrint(plist);
	SLTEraseAfter(SLTFind(plist, 5));
	SLTPrint(plist);

	SListDesTroy(&plist);
	SLTPrint(plist);
}

int main()
{
	//SListTest01();
	SListTest02();
	return 0;
}

