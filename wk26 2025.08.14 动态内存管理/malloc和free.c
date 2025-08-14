#include<stdio.h>
#include<stdlib.h>

//malloc
// void* malloc(size_t size)
//这个函数向内存(堆区)申请⼀块连续可用的空间，并返回指向这块空间的指针。
//如果开辟成功，则返回⼀个指向开辟好空间的指针。
//如果开辟失败，则返回⼀个 NULL 指针，因此malloc的返回值⼀定要做检查。
//返回值的类型是 void* ，所以malloc函数并不知道开辟空间的类型，具体在使用的时候使用者自己来决定。
//如果参数 size 为 0，malloc的⾏为是标准是未定义的，取决于编译器

//free
//void free(void* ptr)
//free函数⽤来释放动态开辟的内存。
//如果参数 ptr 指向的空间不是动态开辟的，那free函数的⾏为是未定义的。
//如果参数 ptr 是NULL指针，则函数什么事都不做。

//malloc和free都声明在 stdlib.h 头⽂件中

int main()
{
	int* p = (int*)malloc(10 * sizeof(int));
	if (p == NULL) {  //空间申请失败
		perror("malloc");
		return 1; //非0异常返回
	}
	for (int i = 0; i < 10; i++) {
		*(p + i) = i + 1;
		printf("%d ", *(p + i));
	}
	free(p); //释放
	//释放后, p指针其实依然指向原地址, 因此一定要把指针置空,否则出现野指针
	p = NULL;

	return 0; //正常返回
}

