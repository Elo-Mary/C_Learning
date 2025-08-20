#include "SeqList.h"

void SLInit(SL* ps)
{
	ps->arr = NULL;
	ps->size = 0;
	ps->capacity = 0;
}

void SLDestory(SL* ps)
{
	if (ps->arr) {
		free(ps->arr);
	}
	ps->arr = NULL;
	ps->size = 0;
	ps->capacity = 0;
}

void SLPushBack(SL* ps, SLDataType x)
{
	while (ps->size >= ps->capacity) {
		SL* tmp = realloc(ps->arr, ps->capacity * 2);
		if (tmp == NULL) {
			perror("realloc"); return 1;
		}
		else {
			ps->arr = tmp;
			ps->capacity *= 2;
			tmp = NULL;
		}
	}
	ps->arr[ps->size++] = x;
}

void SLPushFront(SL* ps, SLDataType x)
{
}

void SLPopBack(SL* ps)
{
}

void SLPopFront(SL* ps)
{
}













