#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//基础内容和免费课差不多，不敲了


//32位机器有32根地址线，每根地址线传输一个1/0，所以一个地址占32个bit（4个字节）
//64位环境是64bit，8个字节
// X86是32位环境，X64是64环境

//int main()
//{
//	int a = 10;
//	int* p = &a;
//	printf("%zd\n", sizeof(p));
//}

int main()
{
	printf("%zd\n", sizeof(char*));
	printf("%zd\n", sizeof(short*));
	printf("%zd\n", sizeof(int*));
	printf("%zd\n", sizeof(float*));
	printf("%zd\n", sizeof(double*));
	return 0;
}


//void*  无类型指针/泛式指针
//没有具体的类型，因此不能进行解引用操作或+/-一个整数
//它的具体作用是在函数传参时可以传递多种类型的指针
//具体作用在4里面讲


