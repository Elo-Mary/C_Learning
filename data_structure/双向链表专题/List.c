#include "List.h"

LTNode* LTBuyNode(LTDataType x)
{
	LTNode* newNode = (LTNode*)malloc(sizeof(LTNode));
	if (newNode == NULL) {
		perror("malloc fail!");
		exit(1);
	}
	newNode->data = x;
	newNode->prev = newNode;
	newNode->next = newNode;
	return newNode;
}

void LTInit(LTNode** pphead)
{
	*pphead = LTBuyNode(-1);
}

void LTDestroy(LTNode* phead)
{
	assert(phead != NULL);
	LTNode* pcur = phead->next;
	while (pcur != phead)
	{
		LTNode* next = pcur->next;
		free(pcur);
		pcur = next;
	}
	free(phead);
	phead = NULL;
}

void LTPrint(LTNode* phead)
{
	assert(phead != NULL);
	LTNode* pcur = phead->next;
	while (pcur != phead)
	{
		printf("%d -> ", pcur->data);
		pcur = pcur->next;
	}
	printf("head\n");
}

void LTPushBack(LTNode* phead, LTDataType x)
{
	assert(phead != NULL);
	LTNode* newNode = LTBuyNode(x);
	newNode->next = phead;
	newNode->prev = phead->prev;
	phead->prev->next = newNode;
	phead->prev = newNode;
}

void LTPushFront(LTNode* phead, LTDataType x)
{
	assert(phead != NULL);
	LTNode* newNode = LTBuyNode(x);
	newNode->prev = phead;
	newNode->next = phead->next;
	phead->next->prev = newNode;
	phead->next = newNode;
}

void LTPopBack(LTNode* phead)
{
	assert(phead != NULL);
	assert(phead->next != phead);
	LTNode* tmp = phead->prev;
	phead->prev = phead->prev->prev;
	tmp->prev->next = phead;
	free(tmp);
	tmp = NULL;
}

void LTPopFront(LTNode* phead)
{
	assert(phead != NULL);
	assert(phead->next != phead);
	LTNode* tmp = phead->next;
	tmp->next->prev = phead;
	phead->next = tmp->next;
	free(tmp);
	tmp = NULL;
}

void LTInsert(LTNode* pos, LTDataType x)
{
	assert(pos != NULL);
	LTNode* newNode = LTBuyNode(x);
	newNode->prev = pos;
	newNode->next = pos->next;
	pos->next->prev = newNode;
	pos->next = newNode;
}

void LTErase(LTNode* pos)
{
	assert(pos != NULL);
	pos->prev->next = pos->next;
	pos->next->prev = pos->prev;
	free(pos);
	pos = NULL;
}

LTNode* LTFind(LTNode* phead, LTDataType x)
{
	assert(phead != NULL);
	LTNode* pcur = phead->next;
	while (pcur != phead) 
	{
		if (pcur->data == x)
			return pcur;
		pcur = pcur->next;
	}
	return NULL;
}

