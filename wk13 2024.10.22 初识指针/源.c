#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//指针大小在32位平台是4个字节，64位平台是8字节


//int main()
//{
//	int a = 0x11223344;
//	int* pa = &a;
//	char* pc = &a;
//	printf("%p\n", pa);
//	printf("%p\n", pc);
//	return 0;
//}
//打印结果相同，因为所有类型的指针都是4个字节

//不代表指针类型没有用，调试下面两个代码，查看内存
//int main()
//{
//	int a = 0x11223344;
//	int* pa = &a;
//	*pa = 0;//00 00 00 00
//	return 0;
//}

//int main()
//{
//	int a = 0x11223344;
//	char* pa = &a;
//	*pa = 0;//00 33 22 11
//	return 0;
//}
//进行解引用操作时有区别
//指针类型决定了指针进行解引用操作的时候,能够访问空间的大小！！！
//int*p     能够访问4个字节
//char*p     能够访问1个字节
//double*p     能够访问8个字节

//int main()
//{
//	int a = 0x11223344;
//	int* pa = &a;
//	char* pc = &a;
//	printf("%p\n", pa);
//	printf("%p\n", pa + 1);
//
//	printf("%p\n", pc);
//	printf("%p\n", pc + 1);
//
//	return 0;
//}
//000000489BD2FB94
//000000489BD2FB98   int指针一次跳4个字节
//000000489BD2FB94
//000000489BD2FB95   char指针一次跳1个字节
//同理，double跳8个字节
//指针类型决定了:指针走一步走多远(指针的步长)
//int main()
//{
//	int arr[10] = { 0 };
//	int* p = arr;//数组名-首元素的地址
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		*(p + i) = 1;
//	}
//	return 0;
//}

//野指针
//成因：1.指针未初始化（局部变量不初始化，默认是随机值）
//      2.指针越界访问
//		3.指针指向内存已被释放
//int main()
//{
//	int* p = NULL;//NULL等于0，可用于初始化
//	return 0;
//}

//如果我不需要这个指针，就赋值成空指针
//int main()
//{
//	int a = 10;
//	int* pa = &a;
//	*pa = 20;
//	pa = NULL;//空指针
//	return 0;
//}


//指针运算
//指针+-整数
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int i = 0;
//	int* p = arr;
//	for (i = 0; i < 5; i++)
//	{
//		printf("%d\n", *p);
//		p += 2;
//	}
//	return 0;
//}

//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* p = NULL;
//	for (p = &arr; p <= &arr[9];p++)
//	{
//		printf("%d\n", *p);
//	}
//	return 0;
//}


//指针-指针
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	printf("%d", &arr[9] - &arr[0]);//得出元素个数
//	return 0;
//}


//再写一次my_strlen
//int my_strlen(char* p)
//{
//	int sum = 0;
//	for (;;p++)
//	{
//		if (*p != '\0')
//		{
//			sum++;
//		}
//		else
//			return sum;
//	}
//}
//int main()
//{
//	char arr[] = "hello";
//	int len = my_strlen(arr);
//	printf("%d\n", len);
//	return 0;
//}


//指针的关系运算
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* p = NULL;
//	for (p = &arr; p <= &arr[9];p++)
//	{
//		printf("%d\n", *p);
//	}
//	return 0;
//}
//允许指向数组元素的指针与指向数组最后一个元素后面的那个内存位置的指针比较,但是不允许
//与指向第一个元素之前的那个内存位置的指针进行比较



//二级指针
//int main()
//{
//	int a = 10;
//	int* pa = &a;
//	int** ppa = &pa;//二级指针
//	//int*** pppa = &ppa;//三级指针
//	printf("%d\n", **ppa);
//	return 0;
//}


//指针数组 -本质是数组 -存放指针的数组
//数组指针 -本质是指针

//指针数组
int main()
{
	int a = 1;
	int b = 2;
	int c = 3;
	int* arr[3] = { &a,&b,&c };//指针数组
	int i = 0;
	for (i = 0; i < 3; i++)
	{
		printf("%d\n", *(arr[i]));
	}
	return 0;
}


