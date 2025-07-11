#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stdlib.h>
#include<time.h>

//练习

//从大到小输出：将输入的三个数字从大到小输出
//int main()
//{
//	int a = 0, b = 0, c = 0, d = 0;
//	printf("请输入三个整数(用空格间隔)\n");
//	scanf("%d %d %d", &a, &b, &c);
//	for (;;)
//	{
//		if (a < b)
//		{
//			d = b;
//			b = a;
//			a = d;
//		}
//		if (b < c)
//		{
//			d = c;
//			c = b;
//			b = d;
//		}
//		if (a > b && b > c)
//			break;
//	}
//	printf("从大到小排序依次是：%d，%d，%d\n", a, b, c);
//
//	return 0;
//}

//个人扩展：求10个乃至更多个
//int main()
//{
//	int n = 0;//要判断数字的个数
//	int i = 0;
//	int x = 0;
//	int b = 0;//1代表未完成，0代表已完成
//	int a[20] = { 0 };
//	printf("请问你要判断多少个数字，请不要超过20个：");
//	scanf("%d", &n);
//	printf("请输入你要判断的%d个数字，并用空格间隔每个数字\n", n);
//	for (i = 0; i < n; i++)
//	{
//		scanf("%d", &a[i]);
//		//getchar();
//	}
//	//printf("计算中\n");
//	for (;;)
//	{
//		for (i = 0; i < n; i++)
//		{
//			if (a[i] <= a[i + 1])
//			{
//				x = a[i + 1];
//				a[i + 1] = a[i];
//				a[i] = x;
//			}
//		}
//		//printf("节点1\n");
//		for (i = 0; i < n; i++)
//		{
//			if (a[i] < a[i + 1])
//			{
//				b = 1;
//				break;
//			}
//		}
//		//printf("节点2\n");
//		if (b == 0)
//			break;
//		b = 0;
//	}
//	printf("这%d个数从大到小的顺序是：\n", n);
//	for (i = 0; i < n; i++)
//	{
//		printf("%d，", a[i]);
//	}
//
//	return 0;
//}




//打印3的倍数：打印1-100之间所有3的倍数的数字
//int main()
//{
//	int a = 0;
//	for (a = 3; a < 100; a += 3)
//	{
//		printf("%d  ", a);
//	}
//
//	return 0;
//}

//个人扩展:求一个给定的数的倍数
//int main()
//{
//	int a = 0;
//	int b = 0;
//	printf("输入一个正整数：");
//	scanf("%d", &a);
//	b = a;
//	for (; a < 100; a += b)
//	{
//		printf("%d  ", a);
//	}
//
//	return 0;
//}

//答案
//int main()
//{
//	int i = 0;
//	for (i = 1; i <= 100; i++)
//	{
//		if (i % 3 == 0)
//			printf("%d  ", i);
//	}
//	return 0;
//}



//最大公约数
int main()
{
	int a = 0, b = 0, c = 0;
	printf("请输入你想求最大公约数的两个数，并用空格隔开\n");
	scanf("%d %d", &a, &b);
	if (a < b)
	{
		c = b;
		b = a;
		a = c;
	}
	for (;;)//欧几里得法，查百度的
	{
		c = a % b;
		if (c == 0)
			break;
		else
		{
			a = b;
			b = c;
		}
	}
	printf("两个数的最大公约数是%d", b);

	return 0;
}



//打印闰年：打印1000-2000之内的闰年
//int main()
//{
//	int i = 0, n = 0;
//	for (i = 1000; i <= 2000; i++)
//	{
//		if (i % 4 == 0)
//		{
//			printf("%d  ", i);
//			n++;
//		}
//	}
//	printf("\n总共有%d个闰年\n", n);
//
//	return 0;
//}



//打印素数：打印100-200之间的素数
// 看错题了，写了一个判断一个数是不是素数的程序出来
//int main()
//{
//	int a = 0, i = 0, b = 0;
//	printf("请输入一个数，我将判断它是不是素数\n");
//	scanf("%d", &a);
//	for (i = 2; i < a; i++)
//	{
//		if (a == 2)
//			break;
//		if (a % i == 0)
//		{
//			printf("这个数不是素数\n");
//			b = 1;
//			break;
//		}
//	}
//	if (b == 0)
//		printf("这个数是素数\n");
//
//	return 0;

//这个才是打印100-200的素数，我干脆设计成一个区间
//int main()
//{
//	int min = 0, max = 0;
//	int i = 0;
//	int z = 0;
//	int b = 1;//1为素数，0为非素数
//	printf("请输入判断素数区间，两个数中间用空格隔开\n");
//	printf("温馨提示：判断区间请大于等于2\n");
//	scanf("%d %d", &min, &max);
//	if (min > max)
//	{
//		max = z;
//		max = min;
//		min = z;
//	}
//	z = min;
//	printf("%d至%d之间的素数有：\n", min, max);
//	for (z = min; z <= max; z++)
//	{
//		b = 1;
//		for (i = 2; i < z/2; i++)//一个数的因数肯定会有一个小于根号这个数   sqrt是开平方的数学库函数    根号i < i/2 < i
//		{
//			if (z % i == 0)
//				b = 0;
//			if (b == 0)
//				break;
//		}
//		if (b == 1)
//			printf("%d  ", z);
//	}
//	return 0;
//}




//数9的个数：数一下1-100的所有整数中出现多少个数字9
//int main()
//{
//	int a = 1;
//	int num = 0;
//	for (a = 1; a <= 100; a++)
//	{
//		if (a % 10 == 9)
//			num++;
//	}
//	if ((a / 10) == 9)
//		num++;
//	printf("%d", num);
//	
//	return 0;
//}

//同理我们可以数1-100中的任意数字的个数
//int main()
//{
//	int a = 1;
//	int n = 0;
//	int num = 0;
//	printf("请输入你要数的数字，我将告诉你它在1-100中出现了多少次：");
//	scanf("%d", &n);
//	for (a = 1; a <= 100; a++)
//	{
//		if (a % 10 == n)
//		{
//			num++;
//			//printf("a");
//		}
//			
//		if (((a / 10) == n) && n != 0)
//		{
//			num++;
//			//printf("b");
//		}
//			
//	}
//	
//	if (n == 1 || n == 0)
//		num++;
//	printf("\n它出现了%d次\n", num);
//	
//	return 0;
//}




//分组求和：计算1/1-1/2+1/3-1/4+1/5......+1/99-1/100的值
//int main()
//{
//	long double a = 0;
//	long double b = 0;
//	long double c = 0;
//	for (a = 1, b = 2; a <= 100, b <= 100; a += 2, b += 2)
//	{
//		c += (1 / a) - (1 / b);
//	}
//	printf("%lf", c);
//
//	return 0;
//}



//乘法口诀表：打印9*9乘法口诀表
//int main()
//{
//	int a = 0, b = 0;
//	for (a = 1; a <= 9 ; a++)
//	{
//		for (b = 1; b <= 9; b++)
//		{
//			printf("%d * %d = %d   ", a, b, a * b);
//			if (b == a)
//			{
//				printf("\n");
//				break;
//			}
//		}
//	}
//
//	return 0;
//}




//猜数字游戏（没想到在听这节课前已经做了这个项目）
//int main()
//{
//	//利用时间生成随机数
//	int a = 0;
//	srand((unsigned int)time(NULL));
//	a = rand;
//	printf("%d", a);
//
//	return 0;
//}




//goto语句
//int main()
//{
//	printf("hello world\n");
//a:
//	printf("hello\n");
//	Sleep(500);
//	goto a;
//
//	return 0;
//}



//一个关机程序
int main()
{
	char a[20] = { 0 };
	//shutdown -s -t 60    意思是在60秒后关机       shutdown -a   取消关机
	system("shutdown -s -t 60");
b:
	printf("你的电脑将在1分钟后关机，输入“取消”取消关机\n");
	scanf("%s", &a);
	if (strcmp(a, "取消") == 0)
	{
		system("shutdown -a");
	}
	else
	{
		goto b;
	}

	return 0;
}


