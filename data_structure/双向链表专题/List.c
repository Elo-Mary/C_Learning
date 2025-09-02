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

void LTPushBack(LTNode* phead, LTDataType x)
{

}

void LTPushFront(LTNode* phead, LTDataType x)
{

}
