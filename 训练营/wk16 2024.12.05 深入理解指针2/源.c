#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//int main()
//{
//	const int num = 100;	//常变量，本质还是变量
//	//num = 200;	//无法执行
//
//	//证明常变量本质还是变量：
//	/*const int n = 10;
//	int a[n] = { 0 };*/
//	//无法执行
//
//	//修改常变量的方法:
//	int* p = &num;
//	*p = 200;
//	printf("%d\n", num);
//
//	return 0;
//}


//const修饰的指针变量
//int main()
//{
//	int n = 10;
//	int m = 20;
//
//	int* p1 = &n;
//	*p1 = 30;
//	p1 = &m;		//这样创建的指针，值和指向都是可修改的
//
//	int const* p2 = &n;//const也可以写在int左边
//	*p2 = 30;
//	p2 = &m;		//不能修改里面的值，因为const修饰整个(*p2)
//
//	int* const p3 = &n;
//	*p3 = 30;
//	p3 = &m;		//不能修改指向，因为xonst修饰(p3)
//
//	int const* const p4 = &n;
//	*p4 = 30;
//	p4 = &m;		//均不可修改
//
//	return 0;
//}


//指针+-整数，已学，不敲


//指针-指针
//指针-指针的绝对值是指针和指针之间的元素个数
//前提条件：两个指针指向同一块空间
//int main()
//{
//	int a[10] = { 0 };
//	char b[6] = { 0 };
//	printf("%d\n", &a[9] - &a[0]);
//	printf("%d\n", &a[0] - &a[9]);
//
//	//printf("%d\n", &a[9] - &b[0]);	//错误
//
//	return 0;
//}


//实现my_strlen
//size_t my_strlen(char*p)
//{
//	/*size_t sum = 0;
//	while (*p != '\0')
//	{
//		sum++;
//		p++;
//	}
//	return sum;*/
//
//	char* start = p;
//	char* end = p;
//	/*while (*end != '\0')
//		end++;*/
//	while (*end)
//		end++;
//	return end - start;
//}
//
//int main()
//{
//	char a[] = "abcd";
//	size_t len = my_strlen(a);
//	printf("%zd\n", len);
//
//	return 0;
//}


//野指针
//int main()
//{
//	int* p;//野指针，未知指向
//	//如果解引用操作就会非法访问
//	return 0;
//}

//野指针成因：
//1.指针未初始化
//2.指针越界访问
//3.指针指向的空间释放
//空间释放例：
//int* test()
//{
//	int n = 10;
//	return &n;
//}
//int main()
//{
//	int* p = test();		//n的空间已经释放了
//	printf("%d\n", *p);
//	return 0;
//}


//如何避免野指针：
//1.指针初始化
//如果明确知道指针指向哪里就直接赋值地址,如果不知道指针应该指向哪里,可以给指针赋值NULL.
//NULL 是C语言中定义的一个标识符常量, 值是0, 0也是地址, 这个地址是无法使用的, 读写该地址会报错。
//2.小心指针越界
//3.指针不再使用时，及时赋值为NULL，再次使用时检查是否为空指针
//4.避免返回局部变量的地址


//assert断言
//#include<assert.h>
//int main()
//{
//	int* p = NULL;
//	assert(p != NULL);	//括号条件为假时报错，为真时不发生任何操作
//	return 0;
//}
//如果确定程序没问题了，可以不用删去程序中的assert，直接在头文件前面定义即可
//#define NDEBUG
//#include<assert.h>
//int main()
//{
//	int* p = NULL;
//	assert(p != NULL);
//	return 0;
//}
//在vs集成环境中，release版本会自动优化掉assert


//改进my_strlen
//#include<assert.h>
//size_t my_strlen(char const* p)		//防修改
//{
//	size_t sum = 0;
//	assert(p != NULL);				//防空指针
//	while (*p != '\0')
//	{
//		sum++;
//		p++;
//	}
//	return sum;
//}
//int main()
//{
//	char a[] = "abcd";
//	size_t len = my_strlen(a);
//	printf("%zd\n", len);
//	return 0;
//}



