#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

int main()
{
	//计算两个数的和
	int num1 = 2;
	int num2 = 4;
	int sum = 0;
	//输入数据使用输入函数scanf
	scanf("%d%d", &num1, &num2);   //取地址符号&
	//int sum = 0;     C语言规定，定义变量要在最前面定义，否则报错
	sum = num1 + num2;
	printf("sum=%d\n", sum);//括号里面的sum=原封不动地出现，可自由修改
	return 0;
}