#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//struct Stu
//{
//	//成员变量
//	char name[20];
//	short age;
//	char tele[12];
//	char sex[5];
//}s1, s2, s3;//全局结构体变量
//
//int main()
//{
//	struct Stu s;//局部变量
//
//	return 0;
//}

//上面代码的另一种写法
//typedef struct Stu
//{
//	char name[20];
//	short age;
//	char tele[12];
//	char sex[5];
//}Stu;//让struct Stu重命名为Stu
//
//int main()
//{
//	struct Stu s;
//	Stu s2 = { "peter",20,"12345678901","男" };//结构体的初始化
//	return 0;
//}


//结构的成员可以是标量、数组、指针，甚至是其它结构体
//#include<stdio.h>
//struct s
//{
//	int a;
//	char c;
//};
//
//struct t
//{
//	char ch[10];
//	struct s b1;
//	char* pc;
//};
//
//int main()
//{
//	char arr[] = "hello\n";
//	struct t a1 = { "world",{100,'w'},arr };
//	printf("%s\n", a1.ch);
//	printf("%c\n", a1.b1.c);
//	return 0;
//}




typedef struct Stu
{
	char name[20];
	short age;
	char tele[12];
}Stu;

void Print1(Stu tmp)
{
	printf("%s\n", tmp.name);
	printf("%d\n", tmp.age);
	printf("%s\n", tmp.tele);
}

void Print2(Stu* ps)
{
	printf("%s\n", ps->name);
	printf("%d\n", ps->age);
	printf("%s\n", ps->tele);
}

int main()
{
	Stu s1 = { "李华",20,"12345678900" };
	Print1(s1);
	Print2(&s1);
	return 0;
}
//如果目的只是为了打印，那么Print2更好，因为1要拷贝数据浪费空间，也浪费时间；但是地址只要4/8个字节
//Print1传参时，要压栈
//栈区：局部变量，函数的形式参数，函数调用
//堆区：动态内存分配，malloc/free，realloc，calloc
//静态区：全局变量，静态变量

//数据结构：
//线性数据结构：顺序表，链表，栈，队列
//树形数据结构：二叉树
//图

//栈：从栈顶进，从栈顶出（先进后出，后进先出）
//压栈：插入一个元素
//出栈：取走一个元素



