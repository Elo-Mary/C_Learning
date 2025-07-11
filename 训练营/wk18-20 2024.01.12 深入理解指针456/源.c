#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>


//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,0 };
//	int (*p)[10] = &arr;
//	for (int i = 0; i < 10; i++)
//	{
//		printf("%d ", (*p)[i]);//*p==arr
//	}
//	return 0;
//}


//二维数组传参
//void print(int(*arr)[3], int r, int c)
//{
//	for (int i = 0; i < r; i++)
//	{
//		for (int j = 0; j < c; j++)
//		{
//			printf("%d ", *(*(arr + i) + j));
//			printf("%d ", (*(arr + i))[j]);
//		}
//		printf("\n");
//	}
//}
//int main()
//{
//	int arr[2][3] = { {1,3,3}, { 2,3,5 } };
//	print(arr, 2, 3);
//	return 0;
//}


//函数指针
//int Add(int x, int y)
//{
//	return x + y;
//}
//int main()
//{
//	printf("%p\n", &Add);
//	printf("%p\n", Add);//二者没有区别
//
//	int(*p)(int, int) = &Add;//函数指针
//	printf("%p\n", p);
//
//	int ret = (*p)(4, 5);	//使用指针调用函数
//	printf("%d\n", ret);
//	ret = p(4, 4);			//可以不解引用
//	printf("%d\n", ret);
//
//	return 0;
//}


//练习：解读下面这句代码
//(*(void(*)())0)();
//
//一次函数调用，调用0地址处放的那个函数
//0地址处放的这个函数没有参数，返回值是void

//void(*signal(int, void(*)(int)))(int)
//这是一个函数声明
//函数名：signal()
//函数参数：int,void(*)(int)
//返回类型：void(*)(int)



//typedef重命名
//typedef int* pint_t;
//typedef int(*parr_t)[6];	//变量名放在应当放的地方
//typedef int(*pf_t)(int);
//int Add(int x)
//{
//	return 0;
//}
//int main()
//{
//	return 0;
//}



//函数指针数组
//int add(int x, int y)
//{
//	return x + y;
//}
//int sub(int x, int y)
//{
//	return x - y;
//}
//int mul(int x, int y)
//{
//	return x * y;
//}
//int div(int x, int y)
//{
//	return x / y;
//}
//int main()
//{
//	int(*pf1)(int, int) = add;
//	int(*pf2)(int, int) = sub;
//	int(*pf3)(int, int) = mul;
//	int(*pf4)(int, int) = div;
//
//	//可以创建一个函数指针数组来保存
//	int(*pf[4])(int, int) = { add,sub,mul,div };
//	for (int i = 0; i < 4; i++)
//	{
//		int ret = pf[i](6, 2);
//		printf("%d\n", ret);
//	}
//
//	return 0;
//}


//实现一个计算器
//int add(int x, int y)
//{
//	return x + y;
//}
//int sub(int x, int y)
//{
//	return x - y;
//}
//int mul(int x, int y)
//{
//	return x * y;
//}
//int div(int x, int y)
//{
//	return x / y;
//}
//int main()
//{
//	int input = 0;
//	int x, y, ans;
//	int(*pf[5])(int, int) = { 0,add,sub,mul,div };	//转移表
//	do
//	{
//		scanf("%d", &input);
//		scanf("%d %d", &x, &y);
//		ans = pf[input](x, y);
//		printf("answer is %d", ans);
//	} while (input);
//
//	return 0;
//}



//回调函数
//回调函数就是一个通过函数指针调用的函数。
//如果你把函数的指针(地址)作为参数传递给另一个函数, 当这个指针被用来调用其所指向的函数时, 被调用的函
//数就是回调函数。回调函数不是由该函数的实现方直接调用, 而是在特定的事件或条件发生时由另外的一方调用
//的, 用于对该事件或条件进行响应。
//int add(int x, int y)
//{
//	return x + y;
//}
//int sub(int x, int y)
//{
//	return x - y;
//}
//int mul(int x, int y)
//{
//	return x * y;
//}
//int div(int x, int y)
//{
//	return x / y;
//}
//void calc(int(*pf)(int, int))
//{
//	int x = 0, y = 0;
//	scanf("%d %d", &x, &y);
//	printf("ans is %d", pf(x, y));		//通过函数指针来调用函数
//}
//int main()
//{
//	int input = 0;
//	do
//	{
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//			calc(add);			//传递函数指针
//			break;
//		case 2:
//			calc(sub);
//			break;
//		case 3:
//			calc(mul);
//			break;
//		case 4:
//			calc(div);
//			break;
//		}
//	} while (input);
//	return 0;
//}


//qsort是c语言中的一个库函数，可以直接使用
//用于对任意类型数据进行排序(内部用的是快速排序)
//void qsort(void* base, size_t num, size_t size, int(*cmp)(const void*, const void*));
//void qosrt(第一个元素，元素个数，一个元素的字节大小，函数指针(对返回值有要求，查cplusplus网站))
//#include<string.h>
//#include<stdlib.h>
//int cmp_int(const void* p1, const void* p2)		//交换整型数据
//{
//	if (*(int*)p1 > *(int*)p2)
//		return 1;
//	else if (*(int*)p1 < *(int*)p2)
//		return -1;
//	else
//		return 0;
//}
//void test1()
//{
//	int arr[] = { 3,1,7,9,4,2,6,5,8,0 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	qsort(arr, sz, sizeof(arr[0]), cmp_int);
//	for (int i = 0; i < sz; i++)
//		printf("%d ", arr[i]);
//}
//
//struct Stu
//{
//	char name[10];
//	int age;
//};
//int cmp_stu_name(const void* p1, const void* p2)
//{
//	return strcmp(((struct Stu*)p1)->name, ((struct Stu*)p2)->name);
//}
//void test2()
//{
//	struct Stu arr[3] = { {"zhangsan",20},{"lisi",35},{"wangwu",18} };
//	qsort(arr, sizeof(arr) / sizeof(arr[0]), sizeof(arr[0]), cmp_stu_name);
//	for (int i = 0; i < 3; i++)
//	{
//		printf("\n%s", arr[i].name);
//	}
//}
//int main()
//{
//	test1();
//	test2();
//	return 0;
//}


//利用冒泡排序实现bubble_qsort
//void swap(char* p1, char* p2, size_t size)
//{
//	char tmp = 0;
//	for (int i = 0; i < size; i++)//一个个字节地交换
//	{
//		tmp = *p1;
//		*p1 = *p2;
//		*p2 = tmp;
//		p1++, p2++;
//	}
//}
//int cmp_int(const int* p1, const int* p2)
//{
//	if (*p1 > *p2)
//		return 1;
//	else if (*p1 < *p2)
//		return -1;
//	else
//		return 0;
//}
//void bubble_qsort(void* base, size_t num, size_t size, int(*cmp)(const void* p1, const void* p2))
//{
//	for (int i = 0; i < num - 1; i++)
//	{
//		for (int j = 0; j < num - 1 - i; j++)
//		{
//			if (cmp((char*)base + size * j, (char*)base + (j + 1) * size) > 0)
//				swap((char*)base + size * j, (char*)base + (j + 1) * size, size);
//		}
//	}
//}
//int main()
//{
//	int arr[10] = { 9,2,8,7,6,5,4,3,1,0 };
//	bubble_qsort(arr, sizeof(arr) / sizeof(arr[0]), sizeof(arr[0]), cmp_int);
//	for (int i = 0; i < 10; i++)
//		printf("%d ", arr[i]);
//	return 0;
//}



//笔试题
//int main()
//{
//	int a[] = { 1,2,3,4 };
//	printf("%zd\n", sizeof(a));				//sizeof里的数组名表示整个元素，\0不参与计算
//	printf("%zd\n", sizeof(a + 0));			//a表示首元素地址(不属于两种特殊情况)，a+0还是首元素地址，4/8
//	printf("%zd\n", sizeof(*a));			//首元素地址解引用得到首元素
//	printf("%zd\n", sizeof(a + 1));			//第二个元素的地址，4/8
//	printf("%zd\n", sizeof(a[1]));
//	printf("%zd\n", sizeof(&a));			//&a表示整个数组的地址
//	printf("%zd\n", sizeof(*&a));			//*和&其实可以抵消
//	printf("%zd\n", sizeof(&a + 1));		//后面三个都是地址，4/8
//	printf("%zd\n", sizeof(&a[0]));
//	printf("%zd\n", sizeof(&a[0] + 1));
//}
//我的答案：20 20 4 随机 4 8 4  8 8 8
//打印结果：16 8  4 8    4 8 16 8 8 8

//int main()
//{
//	char arr[] = { 'a','b','c','d','e','f' };
//	printf("%zd\n", sizeof(arr));
//	printf("%zd\n", sizeof(arr + 0));
//	printf("%zd\n", sizeof(*arr));
//	printf("%zd\n", sizeof(arr[1]));
//	printf("%zd\n", sizeof(&arr));
//	printf("%zd\n", sizeof(&arr + 1));
//	printf("%zd\n", sizeof(&arr[0] + 1));
//}
//我的答案：6 8 1 1 8 8 8
//打印结果：相同

//#include<string.h>
//int main()
//{
//	char arr[] = { 'a','b','c','d','e','f' };
//	printf("%zd\n", strlen(arr));
//	printf("%zd\n", strlen(arr + 0));
//	printf("%zd\n", strlen(*arr));				//*arr是'a'，ASCII码值是97，97不是一个地址，程序崩溃
//	printf("%zd\n", strlen(arr[1]));
//	printf("%zd\n", strlen(&arr));
//	printf("%zd\n", strlen(&arr + 1));
//	printf("%zd\n", strlen(&arr[0] + 1));
//}
//我的答案：- - 1  1  - - -  (-表示随机值)
//网课答案：- - 崩 崩 - - -

//int main()
//{
//	char arr[] = "abcdef";
//	printf("%zd\n", sizeof(arr));
//	printf("%zd\n", sizeof(arr + 0));
//	printf("%zd\n", sizeof(*arr));
//	printf("%zd\n", sizeof(arr[1]));
//	printf("%zd\n", sizeof(&arr));
//	printf("%zd\n", sizeof(&arr + 1));
//	printf("%zd\n", sizeof(&arr[0] + 1));
//}
//我的答案：7 8 1 1 8 8 8
//打印结果：相同

//#include<string.h>
//int main()
//{
//	char arr[] = "abcdef";
//	printf("%zd\n", strlen(arr));
//	printf("%zd\n", strlen(arr + 0));
//	printf("%zd\n", strlen(*arr));
//	printf("%zd\n", strlen(arr[1]));
//	printf("%zd\n", strlen(&arr));
//	printf("%zd\n", strlen(&arr + 1));
//	printf("%zd\n", strlen(&arr[0] + 1));
//}
//我的答案：6 6 崩 崩 6 - 5

//int main()
//{
//	char* p = "abcdef";
//	printf("%zd\n", sizeof(p));
//	printf("%zd\n", sizeof(p + 1));		//第二个元素的地址
//	printf("%zd\n", sizeof(*p));		//char指针只访问一个字符
//	printf("%zd\n", sizeof(p[0]));
//	printf("%zd\n", sizeof(&p));
//	printf("%zd\n", sizeof(&p + 1));
//	printf("%zd\n", sizeof(&p[0] + 1));		//也是第二个元素的地址
//	return 0;
//}
//我的答案：8 8 6 1 8 8 8
//输出答案：8 8 1 1 8 8 8

//#include<string.h>
//int main()
//{
//	char* p = "abcdef";						//后面是有\0的
//	printf("%zd\n", strlen(p));
//	printf("%zd\n", strlen(p + 1));
//	printf("%zd\n", strlen(*p));
//	printf("%zd\n", strlen(p[0]));
//	printf("%zd\n", strlen(&p));
//	printf("%zd\n", strlen(&p + 1));
//	printf("%zd\n", strlen(&p[0] + 1));
//	return 0;
//}
//我的答案：- - 崩 - - - -
//改正答案：6 5 崩 崩 崩 崩 5
//网课答案：6 5 崩 崩 -  -  5

//int main()
//{
//	int a[3][4] = { 0 };
//	printf("%zd\n", sizeof(a));
//	printf("%zd\n", sizeof(a[0][0]));
//	printf("%zd\n", sizeof(a[0]));
//	printf("%zd\n", sizeof(a[0] + 1));		//这是个地址，是a[0][1]的地址
//	printf("%zd\n", sizeof(*(a[0] + 1)));
//	printf("%zd\n", sizeof(a + 1));			//a[1]的地址
//	printf("%zd\n", sizeof(*(a + 1)));		//a[1]
//	printf("%zd\n", sizeof(&a[0] + 1));		//a[1]的地址
//	printf("%zd\n", sizeof(*(&a[0] + 1)));	//a[1]
//	printf("%zd\n", sizeof(*a));			//a[1]
//	printf("%zd\n", sizeof(a[3]));			//一个地址，其实sizeof里面的表达式不会运算
//	return 0;
//}
//我的答案：48 4 16 16 4 8 -  16 4  4  16
//运行答案：48 4 16 8  4 8 16 8  16 16 16

//sizeof不会运算括号内表达式演示：
//void main()
//{
//	short a = 8;
//	int n = 12;
//	printf("%zd\n", sizeof(a = n + 5));
//	printf("%d\n", a);
//}



//笔试题
//int main()
//{
//	int a[5] = { 1,2,3,4,5 };
//	int* ptr = (int*)(&a + 1);
//	printf("%d %d", *(a + 1), *(ptr - 1));
//	return 0;
//}
//我的答案：2 5
//输出答案：2 5


//在x86环境下，假设结构体的大小是20个字节，求输出结果
//struct Test
//{
//	int Num;
//	char* pcName;
//	short sDate;
//	char cha[2];
//	short sBa[4];
//}*p = (struct Test*)0x100000;
//int main()
//{
//	printf("%p\n", p + 0x1);
//	printf("%p\n", (unsigned long)p + 0x1);
//	printf("%p\n", (unsigned int*)p + 0x1);
//	return 0;
//}
//我的答案：0x100001 0x
//修改答案：0x100020 0x100008 0x100004
//再改答案：0x100014 0x100008 0x100004
//正确答案：0x00100014 0x00100001 0x00100004
//第二个是因为地址变成了无符号长整型，所以就是普通的数字100000加数字1


int main()
{
	int a[3][2] = { (0,1),(2,3),(4,5) };
	int* p;
	p = a[0];
	printf("%d", p[0]);
	return 0;
}
//我的答案：0
//正确答案：1







