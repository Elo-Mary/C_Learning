#include<stdio.h>
#include<stdlib.h>


//C99 中，结构中的最后⼀个元素允许是未知⼤⼩的数组，这就叫做『柔性数组』成员
//1.结构体中
//2.最后一个成员是数组
//3.数组未知大小

struct st_type
{
	int i;
	int a[];//柔性数组成员
	//int a[0];		//第二种写法
};

//1.结构中的柔性数组成员前⾯必须⾄少⼀个其他成员。
//2.sizeof 返回的这种结构⼤⼩不包括柔性数组的内存。//这也解释了第一点,因为编译器要分配初始大小,不能分配为0
//3.包含柔性数组成员的结构⽤malloc()函数进⾏内存的动态分配，
//  并且分配的内存应该⼤于结构的⼤⼩，以适应柔性数组的预期⼤⼩

int main()
{
	struct st_type* ps = (struct st_type*)malloc(sizeof(struct st_type) + 5 * sizeof(int));
	if (ps == NULL) {
		perror("malloc");
		return 1;
	}
	ps->i = 815;
	for (int i = 0; i < 5; ++i) {
		ps->a[i] = i + 1;
	}
	struct st_type* ptr = (struct st_type*)realloc(ps, sizeof(struct st_type) + 10 * sizeof(int));
	if (ptr == NULL) {
		perror("realloc");
		return 1;
	}
	else {
		ps = ptr;
		ptr = NULL;
	}
	for (int i = 5; i < 10; ++i) {
		ps->a[i] = i + 1;
	}
	free(ps);
	ps = NULL;
	return 0;
}




//也可以这样设计(柔性数组的替代方案)
struct S
{
	int n;
	int* arr;
};
int main()
{
	struct S* p = (struct S*)malloc(sizeof(struct S));//分配结构体非柔性数组部分
	if (p == NULL) {
		perror("malloc1");
		return 1;
	}
	p->n = 2025;
	p->arr = (int*)malloc(5 * sizeof(int));//为柔性数组分配空间
	if (p->arr == NULL) {
		perror("malloc2");
		return 1;
	}
	for (int i = 0; i < 5; ++i) {
		p->arr[i] = i + 1;
	}
	int* ptr = (int*)realloc(p->arr, 10 * sizeof(int));//为柔性数组扩容
	if (ptr != NULL) {
		p->arr = ptr; ptr = NULL;
	}
	else {
		perror("realloc"); return 1;
	}
	free(p->arr); p->arr = NULL;//优先释放柔性数组空间
	free(p); p = NULL;
	return 0;
}
//这个方案没有柔性数组好
//1.多次申请与释放空间,使代码出错概率提高
//2.多次申请空间,可能会导致 内存碎片 过多,降低内存有效使用率

