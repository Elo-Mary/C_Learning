#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>


//比较两个数的大小
//int main()
//{
//	int a;
//	int b;
//	printf("请输入两个整数进行比大小，中间用空格隔开\n");
//	scanf("%d %d", &a, &b);
//	if (a > b)
//	{
//		printf("%d是较大的数\n", a);
//	}
//	else
//	{
//		printf("%d是较大的数\n", b);
//	}
//
//	return 0;
//}


//if判断后面是单语句可以省{}
//int main()
//{
//	int a;
//	int b;
//	printf("请输入两个整数进行比大小，中间用空格隔开\n");
//	scanf("%d %d", &a, &b);
//	if (a > b)
//		printf("%d是较大的数\n", a);
//	else
//		printf("%d是较大的数\n", b);
//
//	return 0;
//}


//用上函数知识
int MAX(int x, int y)
{
	if (x > y)
		return x;
	else
		return y;
}
int main()
{
	int a = 0;
	int b = 0;
	int max = 0;
	printf("请输入两个整数进行比大小，中间用空格隔开\n");
	scanf("%d %d", &a, &b);
	max = MAX(a, b);
	printf("较大值是%d\n", max);

	return 0;
}
