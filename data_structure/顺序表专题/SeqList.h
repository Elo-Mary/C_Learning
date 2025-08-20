#pragma once
#include<stdio.h>
#include<stdlib.h>

//定义顺序表的结构

//#define N 100
//struct SeqList
//{
//	int arr[N];
//	int size;
//};

typedef int SLDataType;
typedef struct SeqList
{
	SLDataType* arr;
	int size;
	int capacity;
}SL;


void SLInit(SL* ps);			//初始化
void SLDestory(SL* ps);			//销毁


void SLPushBack(SL* ps, SLDataType x);
void SLPushFront(SL* ps, SLDataType x);

void SLPopBack(SL* ps);
void SLPopFront(SL* ps);





