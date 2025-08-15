#include<stdio.h>
#include<stdlib.h>

//对NULL指针的解引⽤操作
void test1()
{
	int* p = (int*)malloc(INT_MAX / 4);
	*p = 20;//如果p的值是NULL，就会有问题
	free(p); p = NULL;
}


//对动态开辟空间的越界访问
void test2()
{
	int i = 0;
	int* p = (int*)malloc(10 * sizeof(int));
	if (NULL == p)
	{
		exit(EXIT_FAILURE);
	}
	for (i = 0; i <= 10; i++)
	{
		*(p + i) = i;//当i是10的时候越界访问
	}
	free(p); p = NULL;
}


//对⾮动态开辟内存使⽤free释放
void test3()
{
	int a = 10;
	int* p = &a;
	free(p);//非法释放
}


//使⽤free释放⼀块动态开辟内存的⼀部分
void test4()
{
	int* p = (int*)malloc(100);
	p++;
	free(p);//p不再指向动态内存的起始位置
}


//对同⼀块动态内存多次释放
void test5()
{
	int* p = (int*)malloc(100);
	free(p);
	free(p);//重复释放
}


//动态开辟内存忘记释放（内存泄漏）
void test6()
{
	int* p = (int*)malloc(100);
	return;
}


//无法到达free分支
void test7()
{
	int* p = (int*)malloc(100);
	int n = 10;
	if (n > 0)
		return;
	free(p); p = NULL;
}

