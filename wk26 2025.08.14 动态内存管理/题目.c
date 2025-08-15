#include<stdio.h>
#include<stdlib.h>
#include<string.h>


//	共4题
//出自 <高质量C/C++编程>


void GetMemory(char* p)
{
	p = (char*)malloc(100);
}
void Test(void)
{
	char* str = NULL;
	GetMemory(str);
	strcpy(str, "hello world");
	printf(str);
}
//请问运行Test 函数会有什么样的结果？

//1.对空指针进行解引用操作(strcpy)
//2.内存泄露,没有free空间
//
//GetMemory属于 传值调用
//正确改法:
//void GetMemory(char** p)
//{
//	*p = (char*)malloc(100);
//}
//void Test(void)
//{
//	char* str = NULL;
//	GetMemory(&str);
//	strcpy(str, "hello world");
//	printf(str);
//	free(str); str = NULL;
//}
//改法2
//char* GetMemory()
//{
//	char* p = (char*)malloc(100);
//	return p;
//}
//void Test(void)
//{
//	char* str = NULL;
//	str = GetMemory();
//	strcpy(str, "hello world");
//	printf(str);
//	free(str); str = NULL;
//}





char* GetMemory(void)
{
	char p[] = "hello world";
	return p;
}
void Test(void)
{
	char* str = NULL;
	str = GetMemory();
	printf(str);
}
//请问运行Test 函数会有什么样的结果？

//进入GetMemory函数后,开辟了p数组并且保存了字符串
//然后GetMemory函数将p数组的地址返回,str得到了p数组的地址
//前面都没有问题,问题在于p数组在GetMemory结束时就已经被销毁,因此打印出乱码
//不应当返回栈空间地址
//正确改法:
//1.改为malloc分配
//2.static char p[] = "hello world";





void GetMemory(char** p, int num)
{
	*p = (char*)malloc(num);
}
void Test(void)
{
	char* str = NULL;
	GetMemory(&str, 100);
	strcpy(str, "hello");
	printf(str);
}
//请问运行Test 函数会有什么样的结果？

//没有释放内存和置为空指针





void Test(void)
{
	char* str = (char*)malloc(100);
	strcpy(str, "hello");
	free(str);
	if (str != NULL)
	{
		strcpy(str, "world");
		printf(str);
	}
}
//请问运行Test 函数会有什么样的结果？

//对已释放的空间进行操作
//空间使用前没有判断是否为NULL

