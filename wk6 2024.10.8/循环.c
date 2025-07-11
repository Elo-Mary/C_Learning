#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//wk6的前36分钟，在上一个wk5里面


//int main()
//{
//	int ch = 0;
//	while ((ch = getchar()) != EOF)
//	{
//		if (ch < '0' || ch > '9')
//			continue;
//		putchar(ch);
//	}
//
//	return 0;
//}



//for循环
//int main()
//{
//	int i = 0;
//	for (i = 1; i <= 10; i++)//初始化；判断；调整
//	{
//		if (i == 4)
//			continue;//即使continue了，也会执行i++
//		if (i == 8)
//			break;
//		printf("%d ", i);
//	}
//
//	return 0;
//}

//建议
//不要在循环里面修改变量，防止循环失去控制
//建议循环变量采用“前闭后开区间”写法，例：
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int i = 0;
//	for (i = 1; i < 10; i++)//可以写i<=9，但是建议i<10，10可以直观看出打印10次
//	{
//		printf("%d", arr[i]);
//	}
//
//	return 0;
//}


//for循环变种
//int main()
//{
//	//变种1
//	for (;;)//死循环   省略判断条件则恒为真
//	{
//		printf("hello world\n");
//	}
//	return 0;
//}

//打印100个hello
//int main()
//{
//	int i = 0;
//	for (; i < 10; i++)//初始化如果没区别，可以省略，但是不建议省
//	{
//		int j = 0;
//		for (j = 0; j < 10; j++)
//			printf("hello\n");
//	}
//	return 0;
//}


//变种2
//int main()
//{
//	int x, y;
//	for (x = 0, y = 0; x < 2 && y < 5; ++x, y++)
//	{
//		printf("hello\n");
//		printf("%d %d\n", x, y);
//	}
//}


//请问循环要循环多少次
//int main()
//{
//	int i = 0;
//	int k = 0;
//	for (i = 0, k = 0; k = 5; i++, k++)
//		printf("hello\n");
//	return 0;
//}
//正确答案是0次，因为判断语句是赋值操作，判断为假，根本没进入循环





//do...while循环
//特点：循环一定会执行一次
int main()
{
	int i = 1;
	do
	{
		if (i == 5)
			break;
		printf("%d ", i);
		i++;
	} 
	while (i <= 10);

	return 0;
}

//分支循环练习见下一个