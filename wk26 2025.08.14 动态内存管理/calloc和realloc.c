#include<stdio.h>
#include<stdlib.h>

//calloc
// void* calloc(size_t num, size_t size);
//函数的功能是为 num 个⼤⼩为 size 的元素开辟⼀块空间，并且把空间的每个字节初始化为0。
//与函数 malloc 的区别只在于 calloc 会在返回地址之前把申请的空间的每个字节初始化为全0。

int main()
{
	//int* p = (int*)malloc(10 * sizeof(int));
	int* p = (int*)calloc(10, sizeof(int));	//对内存初始化
	if (NULL != p)
	{
		for (int i = 0; i < 10; i++)
		{
			printf("%d ", *(p + i));
		}
	}
	free(p);
	p = NULL;
	return 0;
}


//realloc
// void* realloc (void* ptr, size_t size)
//realloc 函数可以做到对动态开辟内存⼤⼩的调整。
//ptr 是要调整的内存地址
//size 调整之后新⼤⼩
//返回值为调整之后的内存起始位置。
//这个函数调整原内存空间⼤⼩的基础上，还会将原来内存中的数据移动到 新 的空间。
//realloc在调整内存空间的是存在两种情况：
//	情况1：原有空间之后有⾜够⼤的空间
//	情况2：原有空间之后没有⾜够⼤的空间
//  情况3: 扩容失败

int main()
{
	int* p = (int*)malloc(10 * sizeof(int));
	if (p == NULL) {
		perror("malloc");
		return 1;
	}
	//业务逻辑处理

	//p = realloc(p, 20 * sizeof(int)); //这种写法没考虑到情况3
	int* ptr = realloc(p, 20 * sizeof(int));
	if (ptr == NULL) {
		perror("realloc");
		return 1;
	}
	else{
		p = ptr;
	}
	free(p);
	p = NULL;
	//free(ptr); //双重释放导致运行崩溃
	ptr = NULL;

	return 0;
}

//也可以实现malloc的功能
int main()
{
	int* p = (int*)realloc(NULL, sizeof(int));
	free(p); p = NULL;
	return 0;
}