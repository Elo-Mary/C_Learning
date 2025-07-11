#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//#define 定义标识符常量
//#define MAX 100
//int main()
//{
//	int a = MAX;
//	printf("%d", a);
//	return 0;
//}

//#define可以定义宏——带参数
//以前用函数来求最大值，现在用宏
//#define MAX(X,Y)(X>Y?X:Y)
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	int max = MAX(a, b);
//	printf("%d\n", max);
//
//	return 0;
//}


//int main()
//{
//	int a = 10;
//	printf("%p\n", &a);//打印出a的地址
//	int* p = &a;//p是指针变量——用来存放地址
//	printf("%p\n", p);
//	*p = 20;//解引用操作符
//	printf("%d\n", a);
//	//字符同理
//	char ch = 'a';
//	char* pc = &ch;
//	printf("%p\n", pc);
//	printf("%d\n", sizeof(pc));//32位是4个字节，64位是8个字节
//
//	return 0;
//}


