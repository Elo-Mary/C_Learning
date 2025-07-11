#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//int main()
//{
//	int a = 10;
//	//int b = a++;//后置++，意为先使用，再++（先把a的值给b，然后a加1）
//	//printf("a = %d，b = %d", a, b);//运行结果是a=11，b=10
//
//	int b = ++a;//前置++，先++，再使用（a先加1，然后把a值给b）
//	printf("a = %d，b = %d", a, b);//运行结果都是11
//	//++和--是一样的规则
//
//	return 0;
//}


//int main()
//{
//	int a = (int)3.14;//括号里面填类型，表示“强制类型转换”，比如将3.14转变成3
//	printf("%d", a);
//
//	return 0;
//}



//exp1 ? exp2 : exp3;  意为如果满足exp1的条件，则输出exp2，否则输出exp3（叫做条件操作符/三目操作符）
//int main()
//{
//	int a = 0;
//	int b = 0;
//	int max = 0;
//	printf("请输入两个整数比较大小，中间用空格隔开\n");
//	scanf("%d %d", &a, &b);
//	max = (a > b ? a : b);
//	printf("较大值是%d\n", max);
//
//	return 0;
//}


//int main()
//{
//	//int arr[10] = { 0 };
//	//arr[4];//[]下标引用操作符
//	// 
//	//int a = 10;
//	//int b = 20;
//	//int sum = Add(a, b);//()函数调用操作符
//
//	//register int a = 10;//建议把a定义成寄存器变量
//	
//	//int a = 10;
//	//a = -2;//之所以int里面能储存正数也能储存负数，因为int的全名是signed int，所有有符号
//	//signed int b = 10;//有符号
//	//unsigned int c = -3;//无符号，只能是正数
//	//printf("%d", c);//不会打印出3或-3
//	
//	//unsigned int num = 20;
//	//typedef unsigned int u_int;//觉得unsigned int太长了，可以重定义为u_int，可以理解为换个名字
//	//u_int num2 = 8;
//
//	int i = 0;
//
//	return 0;
//}



//static修饰局部变量
//void test()
//{
//	//int a = 1;//这行代码跑出5个a=2，因为a每次都被“销毁重置”
//	static int a = 1;//static静态局部变量，a不被销毁，打印出a=2 3 4 5 6(作用：使局部变量生命周期变长)
//	a++;
//	printf("a=%d\n", a);
//}
//int main()
//{
//	int i = 0;
//	while (i < 5)
//	{
//		test();
//		i++;
//	}
//	return 0;
//}


//static修饰全局变量
//int main()
//{
//	//extern——声明外部符号
//	extern int d;
//	printf("d=%d", d);
//	return 0;
//}
//static修饰函数和修饰全局变量同理
//改变了函数的链接属性
//普通函数具有外部链接属性，static变为内部链接属性

