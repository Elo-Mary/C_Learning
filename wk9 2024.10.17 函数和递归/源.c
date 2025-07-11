#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<string.h>

//#include"add.h"
//int main()
//{
//	int a = 10, b = 20;
//	int sum = Add(a, b);
//	printf("%d\n", sum);
//}


//递归
//最简单的递归
//int main()
//{
//	printf("hello\n");
//	//Sleep(100);
//	main();
//	return 0;
//}
//一直运行会报错，因为栈溢出

//向内存申请的空间分为栈区，堆区，静态区
//栈区：局部变量，函数形参
//堆区：动态开辟的内存
//静态区：全局变量，static修饰的变量

//函数的每一次调用都会占用栈区空间
//stack overflow--栈溢出



//接收一个无符号整型值，按照顺序打印它的每一位。例如输入1234，则打印1 2 3 4
//int main()
//{
//	unsigned int a = 0;
//	int b = 0;
//	scanf("%u", &a);
//	printf("%u ", a % 10);
//	for (;;)
//	{
//		if (a > 9)
//		{
//			a = a / 10;
//			printf("%u ", a % 10);
//		}
//		if (a == 0)
//			break;
//	}
//	return 0;
//}
//我写出来顺序是反的

//利用递归
//void print(int x)
//{
//	if (x > 9)
//		print(x / 10);
//	printf("%3d", x % 10);
//}
//
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	print(n);
//
//	return 0;
//}




//编写函数不允许创建临时变量，求字符串的长度
//先模拟一个strlen函数
//int my_strlen(char* str)
//{
//	int c = 0;
//	for (;;)
//	{
//		if (*str != '\0')
//		{
//			c++;
//			str++;
//		}
//		else
//			break;
//	}
//	return c;
//}
//
//int main()
//{
//	char arr[] = "hello";
//	int len = my_strlen(arr);//arr是数组，数组传参时，传过去的是第一个元素的地址
//	printf("%d", len);
//
//	return 0;
//}
//但是这种写法创建了一个临时变量c，题目要求不能创建临时变量

//我写的
//int main()
//{
//	char arr[10] = "hello";
//	int num = 0, i = 0;
//	for (i = 0;; i++)
//	{
//		if (arr[i] != '\0')
//			num++;
//		else
//			break;
//	}
//	printf("%d", num);
//
//	return 0;
//}

//尝试用递归
//int my_strlen(char* str)//每次都判断第一个字符是否为\0，然后递归判断str+1位是不是\0
//{
//	if (*str != '\0')
//		return 1 + my_strlen(str + 1);
//	else
//		return 0;
//}
//int main()
//{
//	char arr[] = "hello";
//	int len = my_strlen(arr);
//	printf("%d", len);
//
//	return 0;
//}



//递归与迭代

//求n的阶乘，不考虑溢出
//int Fac(int x)
//{
//	if (x <= 1)
//		return 1;
//	return x * Fac(x - 1);
//}
//
//int main()
//{
//	int n = 0;
//	int ret = 0;
//	scanf("%d", &n);
//	ret = Fac(n);
//	printf("%d", ret);
//
//	return 0;
//}


//斐波那契数列
//1 1 2 3 5 8 13 21 34 55（后面一个数是前面两个数之和）
//int Fei(int x)
//{
//	if (x <= 2)
//		return 1;
//	else
//	{
//		return Fei(x - 1) + Fei(x - 2);
//	}
//}
//
//int main()
//{
//	int n = 0;
//	int ret;
//	scanf("%d", &n);
//	ret = Fei(n);
//	printf("ret = %d", ret);
//
//	return 0;
//}
//效率太低，算第50个算很久，因为每一个数都要从头算起
//递归解决这个问题效率较为低下

//写成循环
//int Fei(int x)
//{
//	if (x <= 2)
//		return 1;
//	else
//	{
//		int i = 0;
//		int a = 1, b = 1, c = 0;
//		for (i = 3; i <= x; i++)
//		{
//			c = a + b;
//			a = b;
//			b = c;
//		}
//		return c;
//	}
//}
//
//int main()
//{
//	int n = 0;
//	int ret;
//	scanf("%d", &n);
//	ret = Fei(n);
//	printf("ret = %d", ret);
//
//	return 0;
//}

//递归和循环选简单的用，用递归要考虑"栈溢出"和"效率"问题

//课后练习
//汉诺塔问题
//青蛙跳台阶问题




