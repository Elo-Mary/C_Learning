#include<stdio.h>


//静态顺序表的定义
typedef int SLDataType;
struct SeqList1
{
	SLDataType arr[100]; //储存数据的数组
	int size; //顺序表当前有效的数据个数
};



//动态顺序表的定义
struct SeqList2
{
	SLDataType* arr;
	int size; //有效的数据个数
	int capacity; //空间大小
};

