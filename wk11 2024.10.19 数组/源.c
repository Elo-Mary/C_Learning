#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>


//冒泡排序
void bubble_sort(int arr[],int sz)
{
	int i = 0, j = 0;
	for (j = 0; j < sz ; j++)
	{
		int b = 1;//1代表已经有序
		for (i = 0; i < sz - 1; i++)
		{
			if (arr[i] > arr[i + 1])
			{
				int a = 0;
				a = arr[i + 1];
				arr[i + 1] = arr[i];
				arr[i] = a;
				b = 0;//0代表本次无序
			}
		}
		if (b == 1)
			break;
	}
}

int main()
{
	int arr[] = { 9,7,8,5,6,4,3,2,1,0 };
	//将arr排序为升序
	int sz = sizeof(arr) / sizeof(arr[0]);
	int i = 0;
	bubble_sort(arr,sz);
	for (i = 0; i < sz; i++)
	{
		printf("%3d", arr[i]);
	}
	return 0;
}


//数组名代表首元素地址
//两个例外：sizeof(arr)是例外，代表整个数组；
//			&arr，数组名代表整个数组，取出整个数组的地址



