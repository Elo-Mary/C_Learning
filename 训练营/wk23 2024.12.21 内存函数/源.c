#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>


//内存函数
//针对内存块来处理
//memcpy--内存拷贝
//memmove--内存移动
//memset--内存设置
//memcmp--内存比较


//memcpy
//void* memcpy(void* destination, const void* source, size_t num)
//返回的是目标空间的起始地址
//#include<string.h>
//int main()
//{
//	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int arr2[20] = { 0 };
//	//将3 4 5 6 7拷贝
//	memcpy(arr2, arr1 + 2, 5 * sizeof(int));//第三个参数的单位是字节
//	return 0;
//}
//自己拷贝给自己时，记得防止内存重叠(建议使用memmove)

//模拟实现memcpy
//#include<assert.h>
//void* my_memcpy(void* des, const void* sou, size_t num)
//{
//	assert(des && sou);
//	void* p = des;
//	//int i = 0;
//	//for (i = 0; i < num; i++)
//	//	*des++ = *sou++;		//void*的指针不能直接进行运算
//
//	int i = 0;
//	for (i = 0; i < num; i++)
//	{
//		*(char*)des = *(char*)sou;
//		//(char*)des++;			//++时强制类型转换已经结束了
//		des = (char*)des + 1;
//		sou = (char*)sou + 1;
//	}
//	return p;
//}
//int main()
//{
//	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int arr2[20] = { 0 };
//	my_memcpy(arr2, arr1 + 2, 5 * sizeof(int));
//	return 0;
//}


//memmove
//void* memmove(void* destination, const void* source, size_t num)
//可用于重叠内存
//#include<string.h>
//int main()
//{
//	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
//	memmove(arr1 + 2, arr1, 5 * sizeof(int));
//	return 0;
//}

//模拟实现memmove
#include<assert.h>
void* my_memmove(void* des, const void* sou, size_t num)
{
	assert(des && sou);
	void* const ret = des;
	if (des < sou)
	{
		while (num--)
		{
			*(char*)des = *(char*)sou;
			des = (char*)des + 1;
			sou = (char*)sou + 1;
		}
	}
	else
	{
		/*des = (char*)des + num - 1;
		sou = (char*)sou + num - 1;
		while (num--)
		{
			*(char*)des = *(char*)sou;
			des = (char*)des - 1;
			sou = (char*)sou - 1;
		}*/
		while (num--)
			*((char*)des + num) = *((char*)sou + num);
	}
	return ret;
}
int main()
{
	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
	my_memmove(arr1 + 2, arr1, 5 * sizeof(int));
	for (int i = 0; i < 10; i++)
		printf("%d ", arr1[i]);
	return 0;
}







