#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//C语言是一门 结构化 的程序设计语言
//顺序，选择，循环



//int main()
//{
//	int age = 0;
//	scanf("%d", &age);
//	if (age < 18)
//		printf("未成年\n");
//	else if (age >= 18 && age < 28)
//		printf("青年\n");
//	else if (age > 28 && age < 50)
//		printf("壮年\n");
//	else
//		printf("老年\n");
//
//	return 0;
//}

//int main()
//{
//	int age = 0;
//	scanf("%d", &age);
//	if (age < 18)
//		printf("未成年\n");
//	else
//	{
//		if (age >= 18 && age < 28)
//			printf("青年\n");
//		else if (age > 28 && age < 50)
//			printf("壮年\n");
//		else
//			printf("老年\n");
//	}//代码块
//
//	return 0;
//}


//else就近匹配
//int main()
//{
//	int a = 0;
//	int b = 2;
//	if (a == 1)
//		if (b == 2)
//			printf("hehe\n");
//	else//这个else虽然和第一个if对齐，但是else是就近匹配，所以它是第二个if的else
//		printf("haha\n");//想和第一个if匹配，就要{}括起来
//	return 0;
//}


//判断一个数是否为奇数
//int main()
//{
//	int a = 0;
//	double b = 0;
//	scanf("%d", &a);
//	b = a % 2;
//	if (b != 0)
//		printf("是奇数\n");
//	else
//		printf("是偶数\n");
//
//	return 0;
//}

//输出1-100之间的奇数
#include<stdio.h>
int main()
{
	printf("a");
	int a = 1;
	while (a < 100)
	{
		printf("%d\n", a);
		a = a + 2;//a += 2;
	}

	return 0;
}


//switch语句
//用于多分支情况
//int main()
//{
//	int day = 0;
//	scanf("%d", &day);
//	switch (day)//括号里面必须整型
//	{
//	case 1://整型表达式，不能写1.0
//		printf("星期一\n");
//		break;//case决定从哪里进去，break用于跳出switch语句
//	case 2:
//		printf("星期二\n");
//		break;
//	case 3:
//		printf("星期三\n");
//		break;
//	}
//
//	return 0;
//}

//int main()
//{
//	int day = 0;
//	scanf("%d", &day);
//	switch (day)
//	{
//	case 1:
//	case 2:
//	case 3:
//	case 4:
//	case 5:
//		printf("工作日\n");
//		break;
//	case 6:
//	case 7:
//		printf("休息日\n");
//		break;
//	default:
//		printf("输入错误\n");
//		break;
//	}
//
//	return 0;
//}