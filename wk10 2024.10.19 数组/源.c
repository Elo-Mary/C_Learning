#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<string.h>

//数组
//int main()
//{
//	int arr[10] = { 1,2,3 };//不完全初始化，剩下的元素默认初始化为0
//	char arr2[5] = "abc";
//	char arr3[] = "abcdef";
//	printf("%d\n", sizeof(arr3));
//	printf("%d\n", strlen(arr3));
//
//	return 0;
//}

//1. strlen 和 sizeof 没有关联
//2. strlen 是求字符串长度的 - 只能针对字符中求长度 - 库函数 - 使用得引头文件
//3. sizeof 计算变量、数组、类型的太小 - 单位是字节 - 操作符


//int main()
//{
//	int i = 0;
//	char arr1[] = "abc";
//	char arr2[] = { 'a','b','c' };
//	printf("%d\n", sizeof(arr1));//4
//	printf("%d\n", sizeof(arr2));//3
//	printf("%d\n", strlen(arr1));//3
//	printf("%d\n", strlen(arr2));//随机值
//
//	if (i < (int)strlen(arr1))//强制类型转换
//		printf("6");
//
//	return 0;
//}


//研究一维数组在内存中的储存
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		&arr[i];
//		printf("arr[%d]的地址是%p\n", i, &arr[i]);
//	}
//	return 0;
//}
//结论：数组在内存中是连续存放的



//二维数组
//int main()
//{
//	int arr[3][4] = { {1,2,3},{4,5} };//第一个表示行数，第二个表示列数
//	//int arr1[][]    行可以省略，列不能省略
//	int arr1[][4] = { 1,2,3,4,5,6,7,8,9 };
//
//	int i = 0;
//	for (i = 0; i < 3; i++)
//	{
//		int j = 0;
//		for (j = 0; j < 4; j++)
//			printf("%3d", arr[i][j]);
//		printf("\n");
//	}
//
//	return 0;
//}



//研究二维数组在内存中的储存
int main()
{
	int arr[3][4] = { {1,2,3},{4,5} };
	int i = 0;
	for (i = 0; i < 3; i++)
	{
		int j = 0;
		for (j = 0; j < 4; j++)
			printf("arr[%d][%d]地址为%p\n", i, j, &arr[i][j]);
		printf("\n");
	}

	return 0;
}
//结论：二维数组在内存中是连续存放的



