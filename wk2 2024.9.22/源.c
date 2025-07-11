#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<string.h>

//if判断语句
//int main()
//{
//	int input = 0;
//	printf("进入大学\n");
//	printf("你要好好学习吗？（填1/0）:");
//	scanf("%d", &input);//1/0
//	if (input == 1)
//		printf("获得好offer\n");
//	else
//		printf("毕业即失业\n");
//
//	return 0;
//}


//while循环语句
//int main()
//{
//	int line = 1;
//	printf("作业要求20行代码\n");
//	while (line<20)                           //这里不要分号，因为一句话没结束
//	{
//		printf("敲一行代码：%d\n",line);
//		line++;                                //因为一开始line值为0，所以line++应该在printf前面，line++在后面，那一开始就让line=1
//	}
//	if(line>=20)
//		printf("完成作业");
//	return 0;
//}


//函数
int Add(int x, int y)        //自定义函数
{
	int z = x + y;
	return z;
}
int main()
{
	printf("请输入你要相加的两个数，并用空格间隔\n");
	int a;
	int b;
	int sum;
	scanf("%d %d", &a, &b);
	sum = Add(a, b);
	printf("%d", sum);
	return 0;
}


//数组
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };           //定义一个存放10个整数数字的数组
//	//char ch[20];         //20个字母
//	//float arr2[5];
//	//数组中的每一个元素都有下标，第一个元素的下标是0，第二个是1....第n个是n-1
//	//访问数组中的元素，用下标来表达，如下
//	printf("%d\n", arr[4]);    //打印结果为5，因为元素5的下标是4
//}

//如果我们想访问数组里的所有元素，可以利用上面学习的while循环，先创建一个a变量，因为第一个下标为0，所以a初始为0
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int a = 0;
//	while (a < 10)
//	{
//		printf("%d\n", arr[a]);
//		a++;
//	}
//	return 0;
//}