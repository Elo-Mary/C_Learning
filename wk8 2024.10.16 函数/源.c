#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<string.h>
#include<math.h>

//strcpy
//int main()
//{
//	char arr1[] = "hello";
//	char arr2[20] = "world######";
//	strcpy(arr2, arr1);
//	printf("%s\n", arr2);
//	//拷贝arr1到arr2时，会把o后面的\0一起拷贝过去，可以在监视窗口里看
//	//后面没有把#拷贝过来的原因：\0是结束标志，打印到那里就不打了
//
//	return 0;
//}



//memset -- memory 内存   set 设置
//int main()
//{
//	char arr[] = "hello world";
//	memset(arr, '*', 5);
//	printf("%s\n", arr);
//
//	return 0;
//}



//用函数写一个调换两个数的程序
//void Swap(int x, int y)
//{
//	int c = 0;
//	c = x;
//	x = y;
//	y = c;
//}
//int main()
//{
//	int a = 10;
//	int b = 20;
//	Swap(a, b);
//	printf("a=%d  b=%d", a, b);
//}
//没有成功交换，因为a，b和x，y地址不一样，a和b传给了x和y，但是x和y没有传回来（传值调用）
//当实参传递给形参时，其实形参是实参的一份临时拷贝

//void Swap(int* pa, int* pb)//形式参数    （传址调用：形参和实参可同步更改）
//{
//	int c = 0;
//	c = *pa;
//	*pa = *pb;
//	*pb = c;
//}
//int main()
//{
//	int a = 10;
//	int b = 20;
//	Swap(&a, &b);//记得加取址符，因为Swap是创建指针变量    实际参数
//	printf("a=%d  b=%d", a, b);
//}
//不改变变量多用传值调用，改变变量多用传址调用



//练习

//写一个函数可以判断一个数是不是素数
//int pd(int x) 
//{
//	int i = 0;
//	for (i = 2; i < x; i++)//可以改为i <= sqrt(n)
//	{
//		if (x % i == 0)
//			return 1;
//	}
//	return 0;
//}
//
//int main()
//{
//	int n = 0;
//	int b = 0;
//	scanf("%d", &n);
//	b = pd(n);
//	if (b == 0)
//	{
//		printf("这个数是素数\n");
//	}
//	else
//	{
//		printf("这个数不是素数\n");
//	}
//
//
//	return 0;
//}




//int main()
//{
//	printf("%d", printf("%d", printf("%d", 43)));
//
//	return 0;
//}
//打印结果：4321
//查资料可知，printf的返回值是打印元素的个数
//所有第三个printf正常打印43，打印了两个字符；因此第二个打印2，打印了一个字符；因此第一个打印1



//函数声明
//int Add(int x, int y);
//
//int main()
//{
//	int a = 10;
//	int b = 20;
//	int sum = 0;
//	sum = Add(a, b);//函数调用
//	printf("%d", sum);
//
//	return 0;
//}
//
//int Add(int x, int y)//函数定义在main后面，因此要在前面声明
//{
//	int z = x + y;
//	return z;
//}

//函数声明真正的使用方法是在不同的源文件中调用
//#include"Add.h"
//
//int main()
//{
//	int a = 10;
//	int b = 20;
//	int sum = 0;
//	sum = add(a, b);//函数调用
//	printf("%d", sum);
//
//	return 0;
//}
