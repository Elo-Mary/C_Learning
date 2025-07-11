#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//char-字符

int num = 6;//全局变量--定义在代码括号{}之外的变量，括号里面叫局部变量---局部变量优先

int main()
{
	char ch = 'A';       //字符类
	printf("%c\n", ch);   //%c--打印字符格式的数据

	int age = 20;         //整型
	printf("%d\n",age);          //%d--打印整型十进制数据

	short int nm = 6;            //短整型，意为向内存申请两个字节（16bit）
	long num=100;          //长整型
	printf("%d\n", num);

	float f=5.0;
	printf("%f\n",f);

	double d = 3.244;
	printf("%lf\n", d);

	//sizeof--括号里的大小，单位是字节
	printf("%d\n", sizeof(char));//1
	printf("%d\n", sizeof(short));//2
	printf("%d\n", sizeof(int));//4
	printf("%d\n", sizeof(long));//4，也可以是8,因为C语言标准规定只要比int大就行
	printf("%d\n", sizeof(long long));//8
	printf("%d\n", sizeof(float));//4
	printf("%d\n", sizeof(double));//8

	//{
	//	int a=1
	//}
	//printf("%d\n",a)
	//这串绿色代码无法运行，因为局部变量a不能在全局使用
	//全局变量哪都能用，但是局部只能在同一个代码括号

	return 0;
}