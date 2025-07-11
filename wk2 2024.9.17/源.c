#define  _CRT_SECURE_NO_WARNINGS 1   //没有这个，scanf会报错     一定要在第一行
#include<stdio.h>                   //使用printf，sacnf这些复函数要引用<>里面的文件



//常量
//int main()
//{
//	int num = 4;
//	printf("%d\n", num);
//	num = 7;
//	printf("%d\n", num);//运行这四行代码，可以得知num是变量
//
//	//1.字面常量
//	3;
//
//	//2.const修饰的常变量
//	const int num2 = 0;//const意为常属性，num2是“const修饰的常变量”，num本质是变量，所以叫“常变量”
//	//num2 = 6;//运行这行报错，因为num2是常量
//
//	//证明26行所说的常变量本质是变量如下
//	//int n = 10;
//	//const int n = 10;//即使加上const也无法运行33行，因为“常变量”的本质还是变量
//	//int arr[10] = { 0 };//arr是数组
//	//int arr[n] = { 0 };//运行这个会报错，数组里面必须常量
//
//	
//	//3.define定义的标识符常量
//	#define MAX 10
//	int arr[MAX] = { 0 };
//	printf("%d\n", MAX);
//
//
//	
//
//
//	return  0;
//}

//4.枚举常量
	//枚举--一一列举
	//例：性别：男，女     三原色：红，黄，蓝
	//枚举关键字-enum
enum sex
{
	MALE,//这三就是枚举常量
	female,
	secret
};

int main()
{
	//enum sex s = MALE;
	//s = female;
	printf("%d\n", MALE);//0
	printf("%d\n", female);//1
	printf("%d\n", secret);//2，无法修改

	return 0;
}

