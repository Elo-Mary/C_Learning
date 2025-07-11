#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//一些已会的不重复敲

//指针与数组
//一般情况下，数组名表示首元素
//两个情况除外：
//sizeof(数组名)
//&数组名


//void t(int arr[10])
//{
//	int sz2 = sizeof(arr) / sizeof(arr[0]);//第一个sizeof算出来的是一个地址的大小
//	printf("%d", sz2);
//}
//int main()
//{
//	int arr[10] = { 0 };
//	t(arr);
//	return 0;
//}


//二级指针
//int main()
//{
//	int a = 10;
//	int* pa = &a;		//一级指针
//	int** ppa = &pa;	//二级指针
//
//	**ppa = 5;
//	printf("%d", a);
//	return 0;
//}


//指针数组
//int main()
//{
//	int a = 0;
//	int b = 1;
//	int* arr[5] = { &a,&b,NULL };
//	return 0;
//}

//用指针数组模拟二维数组
//int main()
//{
//	int arr1[5] = { 1,2,3,4,5 };
//	int arr2[5] = { 1,2,3,4,5 };
//	int arr3[5] = { 1,2,3,4,5 };
//	int* arr[] = { arr1,arr2,arr3 };
//	for (int i = 0; i < 3; i++)
//	{
//		for (int j = 0; j < 5; j++)
//			printf("%d ", arr[i][j]);
//		printf("\n");
//	}
//	return 0;
//}


//字符指针
//int main()
//{
//	char arr[] = "abcdef";
//	char* p = "abcdef";		//常量字符串，不允许修改
//	printf("%c\n", *p);
//	printf("%s\n", p);		//使用%s打印时，提供首元素地址即可
//	return 0;
//}


//练习
//int main()
//{
//	char str1[] = "hello";
//	char str2[] = "hello";
//
//	const char* str3 = "world";
//	const char* str4 = "world";
//
//	if (str1 == str2)
//		printf("same\n");
//	else
//		printf("not same\n");			//地址不同
//
//	if (str3 == str4)
//		printf("same");
//	else
//		printf("not same");				//相同字符串在内存中开辟空间时，只开辟一块空间，也就是说str3和str4指向同一块空间
//	return 0;
//}


//数组指针
int main()
{
	int arr[10] = { 1,2,3,4,5 };
	int(*p)[10] = &arr;
	//类型是：int(*)[]

	char* ch[5];
	char* (*pc)[5];
	return 0;
}


//int* p1[10];	//指针数组
//int(*p2)[10];	//数组指针






