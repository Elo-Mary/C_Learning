#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<string.h>//后面用strlen求字符串长度，要引入这个文件
//字符串-双引号引起来的
//例：
//"abcdefg"   "hello world"   ""-空字符串

//int main()
//{
	//char arr1[] = "abc";//数组
	////"abc"里面包括'a'  'b'  'c'  '\0'       '\0'的值就是0，意为字符串的结束标志，结尾的0用来结束字符串
	//char arr2[] = { 'a','b','c',0 };//字符串的结束标志是一个\0的转义字符，在计算字符串长度的时候\0是结束标志，不算做字符串内容
	////char arr2[] = { 'a','b','c', '\0' };//上一行这样写也行
	//printf("%s\n", arr1);
	//printf("%s\n", arr2);
//	//数据在计算机上存储的是二进制
//	//'\0'---0
//	//'a'---97，A---65
//	//给每个字符一个特定数值，是ASCII编码，数值叫ASCII码值
//
//
//
//	return 0;
//}


//int main()
//{
//	char arr1[] = "abc";
//	char arr2[] = { 'a','b','c' };
//	printf("%d\n", strlen(arr1));//strlen---string length--计算字符串长度的
//	printf("%d\n", strlen(arr2));
//	//运行结果，arr1是3，arr2是42，但是其实arr2的运行结果是随机值，因为没有\0，所以strlen会一直计算直到出现\0    如果像12行那样写，arr2长度也是3
//	return 0;
//}


//int main()
//{
//	printf("hello\\\\\n");//第一个和第三个\是转义字符
//	//printf("%c\n", ''');
//	printf("%c\n", '\'');//想要打印一个'要这样写，上一行是错的
//	return 0;
//}



//在转义字符中
//\ddd   ddd表示1?3个八进制数字，如\130 X
//\xdd   dd表示2个十六进制数字，如\30 0
int main()
{
	printf("%d\n", strlen("c:\test\32\test.c"));//运行结果是13，说明转义字符算1个字符，其中\32是一个转义字符
	//\32---32是两个8进制数字   32作为8进制代表的那个十进制数字，作为ASCII码值的对应的字符    也正因为是8进制，所以不存在\382，因为8进制只有0-7，不存在8和9
	//32转化为10进制---3*8^1+2*8^0 = 24+2 = 26----作为ASCII码值代表的字符→
	printf("%c\n", '\32');
	printf("%c\n", '\x61');//61转化十进制 6*16^1+1*16^0 = 97，对应ASCII码值a
	return 0;
}

//大规模注释可以用/*和*/，比如下面

/*
int main()
{
	printf("%d\n", '6');
	return 0;
}
*/

//这种方法是c语言最早的注释，但是有缺陷，不能嵌套。而//是C++的，然后在C里面推广
//注释快捷键ctrl+k+c    取消注释ctrl+k+u

