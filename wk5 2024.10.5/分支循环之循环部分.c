#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//int main()
//{
//	int a = 1;
//	while (a < 10)
//	{
//		if (a == 5)
//			break;//打破循环
//		printf("%d ", a);
//		a++;
//	}
//
//	return 0;
//}

//int main()
//{
//	int a = 1;
//	while (a < 10)
//	{
//		if (a == 5)
//			continue;//跳过此次循环，直接进入下一次循环
//		printf("%d ", a);
//		a++;
//	}//这个是死循环
//
//	return 0;
//}

//int main()
//{
//	int a = 0;
//	while (a < 10)
//	{
//		a++;
//		if (a == 5)
//			continue;
//		printf("%d ", a);//这样写可以跳过5
//	}
//
//	return 0;
//}





//int main()
//{
//	int ch = getchar();//getchar接收一个字符
//	putchar(ch);//输出一个字符
//	printf("\n%c", ch);
//
//	return 0;
//}


//int main()
//{
//	int ch = 0;
//	//ctrl+z+EOF——end of file，文件结束标志，值为-1
//	while ((ch = getchar()) != EOF)
//	{
//		putchar(ch);
//	}
//
//	return 0;
//}

//实际使用
int main()
{
	int ret = 0;
	char password[20] = { 0 };
	printf("请输入密码：\n");
	scanf("%s", &password);
	printf("请确认密码(Y/N)\n");
	ret = getchar();
	/*printf("%d\n", ret);*/
	if (ret == 'Y')
		printf("已确认\n");
	else
		printf("放弃确认\n");

	return 0;
}
//运行会发现问题，我们可以打印看看ret的值
//我们发现ret接收到了10，10是哪来的呢？
//int main()
//{
//	printf("%d\n", '\n');
//	return 0;
//}
//打印结果为10，说明输入完密码后的回车键被getchar读取了
//执行程序时，存在“输入缓冲区”，用户输入的其实是“123456\n”，其中123456被password读取了，但是回车键的\n还在缓冲区内，于是被fetchar读取了
//所以当password读取完数字后，我们应当让输入缓冲区是空的，这样getchar就会等待我们输入新的值
//我们又不难从问题里得知，在一次getchar之后，\n就不见了
//int main()
//{
//	int ret = 0;
//	char password[20] = { 0 };
//	printf("请输入密码：\n");
//	scanf("%s", &password);
//	//此时缓冲区剩一个\n
//	//我们可以把它读取掉
//	getchar();//把\n读走就行，不用管读去哪了
//	printf("请确认密码(Y/N)\n");
//	ret = getchar();
//	if (ret == 'Y')
//		printf("已确认\n");
//	else
//		printf("放弃确认\n");
//
//	return 0;
//}
//如果我们试试在输入密码时写“123456 abcd”会发现怎么又出问题了
//因为scanf读取了123456，第一个getchar读取了空格，第二个getchar读取了abcd，于是便提示放弃确认
//解决这个问题，我们可以让getchar循环，直到缓冲区没有东西，才执行ret = getchar();
//int main()
//{
//	int ret = 0;
//	int a = 0;
//	char password[20] = { 0 };
//	printf("请输入密码：\n");
//	scanf("%s", &password);
//	while ((a = getchar()) != '\n')//循环执行，直到“a不是\n”为假
//	{
//		;//空语句，不执行任何操作
//	}
//	printf("请确认密码(Y/N)\n");
//	ret = getchar();
//	if (ret == 'Y')
//		printf("已确认\n");
//	else
//		printf("放弃确认\n");
//
//	return 0;
//}