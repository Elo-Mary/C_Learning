#include "SList.h"

void SLTPrint(SLTNode* phead)
{
	SLTNode* pcur = phead;
	while (pcur != NULL) {
		printf("%d -> ", pcur->data);
		pcur = pcur->next;
	}
	printf("NULL\n");
}

void SLTPushBack(SLTNode* phead, SLTDataType x)
{
	SLTNode* ptail = phead;
	while (ptail->next != NULL)
		ptail = ptail->next;
	// TODO
}

void SLTPushFront(SLTNode* phead, SLTDataType x)
{

}
