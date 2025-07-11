#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//写代码判断当前机器的字节序
//int main()
//{
//	int a = 1;
//	char* p = (char*)&a;//将a的第一个字节取出，将int*转换成char*
//	if (*p == 1)
//		printf("小端\n");
//	else
//		printf("大端\n");
//	return 0;
//}


//练习
//求打印结果
//int main()
//{
//	char a = -1;
//	signed char b = -1;
//	unsigned char c = -1;
//	printf("%d %d %d", a, b, c);
//	return 0;
//}
//a和b同理：
//-1的补码是32个1
//但是char类型只存8个：11111111（第一个1是符号位，后面7个代表数值）
//以%d打印时要整型提升（按符号位提升）
//又变成32个1，提升后求原码还是-1
//但是c没有符号位，它的8个1都代表数值
//无符号位整型提升补0
//变成00000000000000000000000011111111
//因为符号位（最高位）为0，为正数，原码等于补码，因此为255

//补充
//int默认为signed int，但是char在C语言没有规定，因此char是signed char还是unsigned char取决于编译器


//int main()
//{
//	char a = -128;
//	printf("%u", a);
//	return 0;
//}
//先-128的原码转补码
//10000000000000000000000010000000
//11111111111111111111111101111111
//11111111111111111111111110000000
//char取前8位10000000
//注意！要按原类型来进行整型提升！char在vs2022里是signed，所以用1
//11111111111111111111111110000000
//此时将它看作无符号整型来打印，可得4294967168
//扩展：如果是%d打印，结果是多少？
//将上面那个数求原码，得-128


//有符号的char的取值范围是-128~127
//让二进制一直加：
//0 1 2 3 …… 126 127 -128 -127 …… -2 -1 0 1 2……


//int main()
//{
//	int i = -20;
//	unsigned int j = 10;
//	printf("%d", i + j);
//	return 0; 
//}


//int min()
//{
//	unsigned int i;
//	for (i = 9; i >= 0; i--)
//	{
//		printf("%u\n", i);
//	}
//	return 0;
//}


//#include<string.h>
//int main()
//{
//	char a[1000];
//	int i;
//	for (i = 0; i < 1000; i++)
//		a[i] = -1 - i;
//	printf("%d", strlen(a));
//	return 0;
//}
//因为a[]是char类型，从-1开始减：
//-1 -1 -1 …… -127 -128 127 126 …… 3 2 1 0 -1
//到0总共255个数


//unsigned char i = 0;
//int main()
//{
//	for (i = 0; i <= 255; i++)
//		printf("hello\n");
//	return 0;
//}

