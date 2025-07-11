#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>


//字符分类函数
//头文件<ctype.h>
//iscntrl		任何控制字符
//isspace		空白字符
//isdigit		十进制数字'0'-'9'字符
//isxdigit		十六进制数字，包括十进制数字和a-f和A-F
//islower		小写字母a-z
//isupper		大写字母A-Z
//isalpha		字母a-z或A-Z
//isalnum		字母或数字，a-z,A-Z,0-9
//ispunct		标点符号，任何不属于数字或者字母的图形字符(可打印)
//isgraph		任何图形字符
//isprint		任何可打印字符，包括图形字符和空白字符
//记忆：满足函数名的可以执行，即返回非0
//#include<ctype.h>
//int main()
//{
//	int a = islower('A');		//是小写就返回非0，不是小写返回0
//	printf("%d\n", a);
//	a = islower('a');
//	printf("%d\n", a);
//
//	return 0;
//}


//小写转大写
//int main()
//{
//	char arr[] = "I am a Student.";
//	int i = 0;
//	while (arr[i] != '\0')
//	{
//		if (islower(arr[i]))
//			arr[i] -= 32;
//		i++;
//	}
//	printf("%s", arr);
//	return 0;
//}


//字符转换函数
//tolower
//toupper
//#include<ctype.h>
//int main()
//{
//	char a = toupper('a');
//	printf("%c\n", a);
//	a = tolower(a);
//	printf("%c\n", a);
//	return 0;
//}


//strlen函数		<string.h>
//size_t strlen(const char* str)
//#include<string.h>
//int main()
//{
//	char arr[] = "abcdef";
//	size_t len = strlen(arr);
//	printf("%zd", len);
//	return 0;
//}
//要注意，返回值是size_t
//错误示范：
//#include<string.h>
//int main()
//{
//	if (strlen("abc") - strlen("abcdef") > 0)
//		printf(">");
//	else
//		printf("<=");
//	return 0;
//}
//错误原因：将值作为无符号整数
//正确修改：
//#include<string.h>
//int main()
//{
//	if ((int)strlen("abc") - (int)strlen("abcdef") > 0)
//		printf(">");
//	else
//		printf("<=");
//	return 0;
//}


//strlen函数的实现
//方法一：计数器
//#include<assert.h>
//size_t my_strlen(const char* str)
//{
//	size_t num = 0;
//	assert(str != NULL);
//	while (*str++ != '\0')
//		num++;
//	return num;
//}
//int main()
//{
//	char arr[] = "abc defg";
//	size_t len = my_strlen(arr);
//	printf("%zd", len);
//	return 0;
//}
//方法二：指针-指针
//#include<assert.h>
//size_t my_strlen(const char* str)
//{
//	char* end = str;
//	assert(str != NULL && end != NULL);
//	while (*(++end) != '\0');
//	return end - str;
//}
//int main()
//{
//	char arr[] = "abcd ef";
//	size_t len = my_strlen(arr);
//	printf("%zd", len);
//	return 0;
//}
//方法三：递归
//#include<assert.h>
//size_t my_strlen(const char* str)
//{
//	assert(str != NULL);
//	if (*str != '\0')
//		return 1 + my_strlen(str + 1);		//不用创建变量
//	else
//		return 0;
//}
//int main()
//{
//	char arr[] = "abcd ef";
//	size_t len = my_strlen(arr);
//	printf("%zd", len);
//	return 0;
//}


//strcpy
//char* strcpy(char* destination, const char* source)
//字符串拷贝，包含结束的'\0'
//#include<string.h>
//int main()
//{
//	char arr1[] = "hello world";
//	char arr2[20] = "xxxxxxxxxxxxxxxxxx";
//	strcpy(arr2, arr1);
//	printf("%s", arr2);
//}
//注意：
//源字符串必须以'\0'结束。
//会将源字符串中的'\0拷贝到目标空间。
//目标空间必须足够大, 以确保能存放源字符串。
//目标空间必须可修改。
//#include<string.h>
//int main()
//{
//	char arr1[] = "hello world";
//	char* p = "xxxxxxxxxxxxxx";		//error，因为这是一个常量字符串，不能修改
//	strcpy(p, arr1);
//	printf("%s", p);
//	return 0;
//}


//模拟实现strcpy
//#include<assert.h>
//void my_strcpy(char* des, const char* sou)
//{
//	assert(des != NULL && sou != NULL);
//	while ((*(des++) = *(sou++)) != 0);
//}
//int main()
//{
//	char arr1[] = "abcd efg";
//	char arr2[20] = { 0 };
//	my_strcpy(arr2, arr1);
//	printf("%s", arr2);
//	return 0;
//}
//真正的strcpy返回类型是char*，返回的是目标空间的起始地址
//真正的strcpy：
//#include<assert.h>
//char* my_strcpy(char* des, const char* sou)
//{
//	char* p = des;
//	assert(des != NULL && sou != NULL);
//	while ((*(des++) = *(sou++)) != 0);
//	return p;
//}


//strcat		<string.h>
//char* strcat(char* destination, const char* source)
//#include<string.h>
//int main()
//{
//	char arr1[20] = "hello ";
//	char arr2[] = "world";
//	strcat(arr1, arr2);
//	printf("%s", arr1);
//	return 0;
//}
//注意：
//不一定能实现自己给自己追加自己
//源字符串必须以'\0’结束。
//目标空间字符串中也得有\0, 否则没办法知道追加从哪里开始。
//目标空间必须有足够的大, 能容纳下源字符串的内容。
//目标空间必须可修改。
//#include<assert.h>
//char* my_strcat(char* des, const char* sou)
//{
//	char* p = des;
//	assert(des && sou);
//	while (*(des))
//		des++;
//	while (*(des++) = *(sou++));
//	return p;
//}
//int main()
//{
//	char arr1[20] = "hello ";
//	char arr2[] = "world";
//	my_strcat(arr1, arr2);
//	printf("%s", arr1);
//	return 0;
//}


//strcmp		<string.h>
//int strcmp(const char* str1, const char* str2)
//比较两个字符串对应位置ASCII码值的大小，
//第一个字符小于第二个，返回小于0的数
//第一个字符等于第二个，返回0
//第一个字符大于第二个，返回大于0的数
//#include<string.h>
//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[] = "abq";
//	int n = strcmp(arr1, arr2);
//	printf("%d\n", n);
//	if (n > 0)
//		printf(">\n");
//	else
//		printf("<=\n");
//	return 0;
//}

//实现strcmp
//#include<assert.h>
//int my_strcmp1(const char* str1, const char* str2)
//{
//	assert(str1 && str2);
//	while (*str1 && *str2)
//	{
//		if (*str1 > *str2)
//			return 1;
//		else if (*str1 < *str2)
//			return -1;
//		str1++;
//		str2++;
//	}
//	if (*str1 == '\0' && *str2 == '\0')
//		return 0;
//	else if (str1 == '\0')
//		return -1;
//	else
//		return 1;
//}
//int my_strcmp2(const char* str1, const char* str2)//答案
//{
//	assert(str1 && str2);
//	while (*str1 == *str2)
//	{
//		if (*str1 == '\0')
//			return 0;
//		str1++;
//		str2++;
//	}
//	return (*str1 - *str2);
//}
//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[] = "abcdef";
//	int ret = my_strcmp1(arr1, arr2);
//	if (ret > 0)
//		printf(">\n");
//	else if (ret == 0)
//		printf("==\n");
//	else
//		printf("<\n");
//	return 0;
//}




//长度不受限制的字符串函数
//strcpy，strcat，strcmp
//长度受限制的字符串函数
//strncpy，strncat，strncmp


//strncpy		<string.h>
//char* strncpy(char* destination, const char* source, size_t num)
//第三个次数表示最大拷贝数
//#include<string.h>
//int main()
//{
//	char arr1[20] = "abcdef";
//	char arr2[20] = "xxxxxxxxxxxxxx";
//	strncpy(arr2, arr1, 8);
//	printf("%s\n", arr2);
//}


//strncat
//char* strncat(char* destination, const char* source, size_t num)
//#include<string.h>
//int main()
//{
//	char arr1[20] = "abcdef";
//	char arr2[20] = "xxxx\0yyyy";
//	strncat(arr2, arr1, 3);
//	printf("%s\n", arr2);
//}
//可以用于自己加自己，但是要计算好长度


//strncmp
//int strncmp(const char* str1, const char* str2, size_t num)
//#include<string.h>
//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[] = "abq";
//	int n = strncmp(arr1, arr2, 2);
//	printf("%d\n", n);
//	if (n > 0)
//		printf(">\n");
//	else
//		printf("<=\n");
//	return 0;
//}


//strtok
//char* strtok(char* str, const char* sep)
//sep参数指向一个字符串, 定义了用作分隔符的字符集合
//第一个参数指定一个字符串, 它包含了0个或者多个由sep字符串中一个或者多个分隔符分割的标记。
//strtok函数找到str中的下一个标记, 并将其用\0结尾, 返回一个指向这个标记的指针。(注:strtok函数会改
//变被操作的字符串, 所以被strtok函数切分的字符串一般都是临时拷贝的内容并且可修改。)
//strtok函数的第一个参数不为NULL, 函数将找到str中第一个标记, strtok函数将保存它在字符串中的位置(这也是参数为NULL也能执行的原因)
//strtok函数的第一个参数为NULL, 函数将在同一个字符串中被保存的位置开始, 查找下一个标记。
//如果字符串中不存在更多的标记, 则返回NULL 指针。
//#include<string.h>
//int main()
//{
//	char arr[] = "abcd@163.com";
//	char buf[200] = { 0 };
//	strcpy(buf, arr);
//	char sep[] = "@.";
//
//	//char* ret = strtok(buf, sep);
//	//printf("%s\n", ret);
//	//ret = strtok(NULL, sep);
//	//printf("%s\n", ret);
//	//ret = strtok(NULL, sep);
//	//printf("%s\n", ret);
//	//ret = strtok(NULL, sep);
//	//printf("%s\n", ret);
//
//	//上面只做演示，因为做题时无法知道到底有几个分隔符
//	char* ret = NULL;
//	for (ret = strtok(buf, sep); ret != NULL; ret = strtok(NULL, sep))
//		printf("%s\n", ret);
//	//利用了for初始化部分只执行一次，第三个传输循环执行的特点
//	return 0;
//}


//strstr
//const char* strstr(const char* str1, const char* str2)
//在str1中找到str2第一次出现的位置，没找到就返回空指针
//#include<string.h>
//int main()
//{
//	char arr[] = "abcdefabcdef";
//	char* p = "ef";
//	char* ret = strstr(arr, p);
//	printf("%s\n", ret);
//}

//模拟实现strstr
//#include<assert.h>
//char* my_strstr1(const char* str1, const char* str2)
//{
//	assert(str1 && str2);
//	if (*str2 == '\0')//特殊情况
//		return str1;
//	while (*str1)
//	{
//		if (*str1 != *str2)
//			while (*++str1 != *str2);
//		char* p1 = str1, * p2 = str2;
//		int bool = 1;
//		while (*p2)
//		{
//			if (*++p2 != '\0' && (*++p1 != *p2))
//			{
//				bool = 0;
//				break;
//			}
//		}
//		if (bool == 1)
//			return str1;
//		str1++;
//		bool = 1;
//	}
//	return NULL;
//}
//const char* my_strstr2(const char* str1, const char* str2)//答案(不是最优算法)
//{
//	assert(str1 && str2);
//	const char* p1 = NULL;
//	const char* p2 = NULL;
//	const char* cur = str1;
//	if (str2 == '\0')
//		return str1;
//	while (*cur)
//	{
//		p1 = cur;
//		p2 = str2;
//		while (*p1 && *p2 && *p1 == *p2)
//		{
//			p1++;
//			p2++;
//		}
//		if (*p2 == '\0')
//			return cur;
//		cur++;
//	}
//	return NULL;
//}
//int main()
//{
//	char arr[] = "aebcdefabcdef";
//	char* p = "ef";
//	char* ret = my_strstr1(arr, p);
//	if (ret == NULL)
//		printf("不存在\n");
//	else
//		printf("%s\n", ret);
//	return 0;
//}


//strerror
//char* strerror(int errnum);
//将错误码对应的错误信息的字符串的起始地址返回
//strerror函数可以把参数部分错误码对应的错误信息的字符串地址返回来。
//在不同的系统和C语言标准库的实现中都规定了一些错误码, 一般是放在errno.h 这个头文件中说明的, C语言程
//序启动的时候就会使用一个全局的变量errno来记录程序的当前错误码, 只不过程序启动的时候errno是0, 表示没有
//错误, 当我们在使用标准库中的函数的时候发生了某种错误, 就会将对应的错误码, 存放在errno中, 而一个错误
//码的数字是整数很难理解是什么意思, 所以每一个错误码都是有对应的错误信息的。strerror函数就可以将错误对应
//的错误信息字符串的地址返回。
//#include<string.h>
//int main()
//{
//	int i = 0;
//	for (i = 0; i <= 10; i++)
//		printf("%d: %s\n", i, strerror(i));//打印错误码对应的信息
//	return 0;
//}
//错误展示：
//#include<errno.h>
//#include<string.h>
//int main()
//{
//	//打开文件
//	FILE* pf = fopen("data.txt", "r");//"r" -- 读，以读文件的形式打开文件，如果这个文件不存在，就打开失败
//	if (pf == NULL)
//	{
//		printf("失败原因：%s", strerror(errno));//错误码只适用库函数
//		return errno;
//	}
//	else
//	{
//		printf("成功！");
//		fclose(pf);//关闭文件
//		pf = NULL;//指针置空
//	}
//	return 0;
//}


//perror
//void perror(const char* str)
//将errno中错误对应的错误信息打印出来
//先打印str指向的字符串，再打印": "，再打印错误码对应的错误信息
#include<errno.h>
#include<string.h>
int main()
{
	//打开文件
	FILE* pf = fopen("data.txt", "r");//"r" -- 读，以读文件的形式打开文件，如果这个文件不存在，就打开失败
	if (pf == NULL)
	{
		printf("失败原因：%s\n", strerror(errno));//错误码只适用库函数
		perror("失败原因：");
		//perror == printf + strerror
		return errno;
	}
	else
	{
		printf("成功！");
		fclose(pf);//关闭文件
		pf = NULL;//指针置空
	}
	return 0;
}



