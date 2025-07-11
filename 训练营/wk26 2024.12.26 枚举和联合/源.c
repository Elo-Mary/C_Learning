#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//枚举
//关键字：enum
//enum color		//一一列举
//{
//	red,		//该枚举类型的三种可能取值
//	green,		//均为常量，被称为“枚举常量”
//	yellow,
//	black = 8,
//	blue
//};
//int main()
//{
//	enum color a = red;
//	enum color b = green;
//
//	//枚举常量的值默认从0开始，也可以自定义
//	printf("%d\n", red);
//	printf("%d\n", green);
//	printf("%d\n", yellow);
//	printf("%d\n", black);
//	printf("%d\n", blue);	//会顺着前面的数值下去
//
//	//black = 9;//不能修改常量
//	return 0;
//}
//我们可以使用#define 定义常量, 为什么非要使用枚举 ?
//枚举的优点 :
//	1. 增加代码的可读性和可维护性
//	2. 和#define定义的标识符比较,枚举有类型检查, 更加严谨。
//	3. 便于调试, 预处理阶段会删除#defihe定义的符号
//	4.使用方便, 一次可以定义多个常量
//	5.枚举常量是遵循作用域规则的, 枚举声明在函数内, 只能在函数内使用


//枚举的用例
//enum option
//{
//	exit,
//	add,
//	sub,
//	mul,
//	div
//};
//void menu()
//{
//	printf("0.退出   1.加法   2.减法   3.乘法   4.除法\n");
//	printf("你需要：\n");
//}
//int main()
//{
//	int input = 0;
//	do
//	{
//		menu();
//		scanf("%d", &input);
//		switch (input)
//		{
//		case exit:				//增加了代码的可读性
//			break;
//		case add:
//			break;
//		case sub:
//			break;
//		}
//	} while (input);
//
//	return 0;
//}





//联合体
//关键字：union
//像结构体一样, 联合体也是由一个或者多个成员构成, 这些成员可以不同的类型。
//但是编译器只为最大的成员分配足够的内存空间。联合体的特点是所有成员共用同一块内存空间。
// 所以联合体也叫 : 共用体。
//给联合体其中一个成员赋值, 其他成员的值也跟着变化。
//union U
//{
//	char c;
//	int i;
//};
//struct S
//{
//	char c;
//	int i;
//};
//int main()
//{
//	printf("%zd\n", sizeof(union U));	//4，只为最大的成员分配足够的内存空间
//	printf("%zd\n", sizeof(struct S));	//8
//	return 0;
//}

//union U
//{
//	char c;
//	int i;
//};
//int main()
//{
//	union U un = { 0 };
//	printf("%zd\n", sizeof(un));
//	printf("%p\n", &un);
//	printf("%p\n", &un.c); //所有成员共用同一块内存空间
//	printf("%p\n", &un.i);
//	return 0;
//}


//联合体的大小
//联合的大小至少是最大成员的大小。
//当最大成员大小不是最大对齐数的整数倍的时候, 就要对齐到最大对齐数的整数倍。
//union Un
//{
//	char arr[5];//等于5个char类型变量，对齐数是1
//	int i;
//};
//int main()
//{
//	printf("%zd\n", sizeof(union Un));
//	return 0;
//}


//联合体的使用
//比如, 我们要搞一个活动, 要上线一个礼品兑换单, 礼品兑换单中有三种商品:图书、杯子、衬衫。
//每一种商品都有 : 库存量、价格、商品类型和商品类型相关的其他信息。
//图书 : 书名、作者、页数
//杯子 : 设计
//衬衫 : 设计、可选颜色、可选尺寸
//union gift
//{
//	int num;
//	double price;
//	int type;
//	union			//因为下面这三个结构体不需要同时使用，所以使用同一块空间
//	{
//		struct
//		{
//			char title[20];
//			char author[20];
//			int page;
//		}book;
//		struct
//		{
//			char design[30];
//		}cup;
//		struct
//		{
//			char design[30];
//			int color;
//			int size;
//		}shirt;
//	}qtxx;
//};


//使用联合体判断大小端
//旧方法
//int main()
//{
//	int a = 1;
//	if (*(char*)&a == 1)
//		printf("小端存储");
//	else
//		printf("大端存储");
//	return 0;
//}
//利用联合体
//union U
//{
//	char c;
//	int d;
//};
//int main()
//{
//	union U a = { 0 };
//	a.d = 1;
//	if (a.c == 1)
//		printf("小端");
//	else
//		printf("大端");
//	return 0;
//}






