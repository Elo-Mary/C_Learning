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

SLTNode* SLTBuyNode(SLTDataType x)
{
	SLTNode* newnode = (SLTNode*)malloc(sizeof(SLTNode));
	if (newnode == NULL) {
		perror("malloc fail!");
		exit(1);
	}
	newnode->data = x;
	newnode->next = NULL;
	return newnode;
}

void SLTPushBack(SLTNode** pphead, SLTDataType x)
{
	assert(pphead != NULL);
	SLTNode* newnode = SLTBuyNode(x);
	if (*pphead == NULL) {
		*pphead = newnode;
		return;
	}
	SLTNode* ptail = *pphead;
	while (ptail->next != NULL)
		ptail = ptail->next;
	ptail->next = newnode;
}

void SLTPushFront(SLTNode** pphead, SLTDataType x)
{
	assert(pphead != NULL);
	SLTNode* newnode = SLTBuyNode(x);
	newnode->next = *pphead;
	*pphead = newnode;
}

void SLTPopBack(SLTNode** pphead)
{
	assert(pphead != NULL);
	assert(*pphead != NULL);
	SLTNode* pcur = *pphead;
	if (pcur->next == NULL) {
		free(*pphead);
		*pphead = NULL;
		return;
	}
	while (pcur->next->next != NULL)
		pcur = pcur->next;
	free(pcur->next);
	(*pcur).next = NULL;
}

void SLTPopFront(SLTNode** pphead)
{
	assert(pphead != NULL);
	assert(*pphead != NULL);
	SLTNode* tmp = *pphead;
	*pphead = (*pphead)->next;
	free(tmp);
}

SLTNode* SLTFind(SLTNode* phead, SLTDataType x)
{
	SLTNode* pcur = phead;
	while (pcur != NULL) {
		if (pcur->data == x)
			return pcur;
		pcur = pcur->next;
	}
	return NULL;
}

void SLTInsert(SLTNode** pphead, SLTNode* pos, SLTDataType x)
{
	assert(pphead != NULL);
	assert(*pphead != NULL);
	assert(pos != NULL);
	if (pos == *pphead) {
		SLTPushFront(pphead, x);
		return;
	}
	SLTNode* newnode = SLTBuyNode(x);
	SLTNode* pcur = *pphead;
	while (pcur->next != pos)
		pcur = pcur->next;
	newnode->next = pcur->next;
	pcur->next = newnode;
}

void SLTInsertAfter(SLTNode* pos, SLTDataType x)
{
	assert(pos != NULL);
	SLTNode* newnode = SLTBuyNode(x);
	newnode->next = pos->next;
	pos->next = newnode;
}

void SLTErase(SLTNode** pphead, SLTNode* pos)
{
	assert(pphead != NULL);
	assert(*pphead != NULL);
	assert(pos != NULL);
	SLTNode* pcur = *pphead;
	if (pos == *pphead) {
		SLTPopFront(pphead);
		return;
	}
	while (pcur->next != pos) {
		pcur = pcur->next;
	}
	pcur->next = pos->next;
	free(pos);
}

void SLTEraseAfter(SLTNode* pos)
{
	assert(pos != NULL);
	assert(pos->next != NULL);
	SLTNode* del = pos->next;
	(*pos).next = del->next;
	free(del);
	del = NULL;
}

void SListDesTroy(SLTNode** pphead)
{
	assert(pphead != NULL);
	assert(*pphead != NULL);
	SLTNode* pcur = *pphead;
	SLTNode* next = pcur->next;
	while (pcur != NULL) {
		next = pcur->next;
		free(pcur);
		pcur = next;
	}
	*pphead = NULL;
}

