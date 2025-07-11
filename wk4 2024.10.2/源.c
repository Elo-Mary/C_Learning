#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<string.h>

//int main()
//{
//	double d = 3.14;
//	double* pd = &d;//指针变量 64位8字节 32位4字节
//	*pd = 5.5;
//	printf("%lf\n", *pd);
//	printf("%lf\n", d);
//	printf("%d\n", sizeof(pd));
//
//	return 0;
//}


//printf("%d\n", sizeof(char*));
//printf("%d\n", sizeof(int*));
//.....
//全部都是4/8字节




//用结构体描述复杂对象
//创建一个结构体类型
struct Book
{
	char name[20];
	short price;
};
int main()
{
	//利用结构体类型创建一个该类型的结构体变量
	struct Book b1 = { "程序设计基础",55 };
	//如果要保存b1的地址
	struct Book* pb = &b1;
	//打印书名与价格
	printf("书名：%s\n", b1.name);
	printf("价格：%d元\n", b1.price);
	b1.price = 15;
	printf("打折价：%d元\n", b1.price);
	//利用pb打印书名
	printf("%s\n", (*pb).name);//.操作符用结构体变量找到成员
	printf("%s\n", pb->name);//-》操作符用结构体指针找到成员



	//扩展内容：如何修改书名变量
	//name不是一个变量，而是数组
	strcpy(b1.name, "C语言入门");//strcpy--string copy--字符串拷贝--库函数--string.h
	printf("书名：%s\n", b1.name);


	return 0;
}