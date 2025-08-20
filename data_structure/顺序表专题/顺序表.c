#include<stdio.h>


//静态顺序表的定义
struct SeqList1
{
	int arr[100];
	int size; //顺序表当前有效的数据个数
};



//动态顺序表的定义
struct SeqList2
{
	int* arr;
	int size; //有效的数据个数
	int capacity; //空间大小
};

