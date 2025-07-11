#define  _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include <stdlib.h>
#include <time.h>
#include<windows.h>//使用Sleep
#include<stdlib.h>//使用system


//分支循环练习


//计算n的阶乘
//我的作答：
//int main()
//{
//	int n = 0, a = 1;
//	scanf("%d", &n);
//	for (; n != 0; n --)
//	{
//		a = a * n;
//	}
//	printf("%d", a);
//
//	return 0;
//}

//AI回答
//int main()
//{
//    int n = 0, a = 1;
//    scanf("%d", &n);
//
//    // 检查n是否为非负整数
//    if (n < 0) {
//        printf("n不能为负数或0\n");
//        return 1; // 返回非零值表示程序异常终止
//    }
//
//    // 使用for循环计算阶乘
//    for (int i = 1; i <= n; i++) {
//        a = a * i;
//    }
//
//    printf("%d\n", a);
//    return 0;
//}





//计算1!+2!+3!+...+10!
//我的答案
//int main()//失败
//{
//	int n = 1, b = 0, i = 0;
//	int a[10] = { 0 };
//	int x = 1;
//	for (n = 1; n < 10; n++)
//	{
//		for (; n != 0; n--)
//		{
//			x = x * n;
//		}
//		a[i] = x;
//		i++;
//	}
//	printf("first\n");
//	for (n = 0; n < 10; n++)
//	{
//		b = b + a[i];
//		i++;
//	}
//	printf("%d", b);
//
//	return 0;
//}

//下面是查资料修改后的答案
//int main()
//{
//	int n = 0, b = 0, c = 1;//n当前计算数字，b结果储存，c计算阶乘用
//	int i = 0;//依次相加循环的次数
//	int a[10] = { 0 };//储存每个阶乘的数组
//	for (n = 1; n <= 10; n++)
//	{
//		int x = 1;//单个数字的阶乘
//		for (c=1; c <= n; c++)
//		{
//			x = x * c;
//		}
//		a[i] = x;//将每个数字的阶乘依次储存到数组a中
//		i++;
//	}
//	for (i = 0; i < 10; i++)
//	{
//		b = b + a[i];
//	}
//	printf("%d", b);
//
//	return 0;
//}

//换个思路，比如算4!时，可以用3！的值，那就不用再次算1到4了
//int main()
//{
//	int n = 0;//当前计算值
//	int t = 1;//数组编号
//	int a[10] = { 0 };//储存阶乘
//	int i = 1;//阶乘相加
//	int sum = 0;//结果
//	a[0] = 1;
//	for (n = 2; n <= 10; n++)
//	{
//		a[t] = a[t - 1] * n;
//		t++;
//	}
//	for (i = 0; i < 10; i++)
//	{
//		sum = sum + a[i];
//	}
//	printf("%d", sum);
//
//	return 0;
//}

//试试只用一次循环，不用数组
//int main()
//{
//	int n = 1;//当前计算值
//	int a = 1;//每个阶乘临时储存
//	int sum = 0;//结果
//	for (n = 1; n <= 10; n++)
//	{
//		a = a * n;
//		sum = sum + a;
//	}
//	printf("%d", sum);
//
//	return 0;
//}




//在一个数组中，找到一个数
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int k = 8;//搜寻目前值
//	int i = 0;
//	int sz = sizeof(arr) / sizeof(arr[0]);//计算出arr有多少个元素
//	for (i = 0; i <= sz; i++)
//	{
//		if (k == arr[i])
//		{
//			printf("找到该值，下标为%d\n", i);
//			break;
//		}
//		else
//		{
//			if (i == sz)
//				printf("很抱歉，没找到这个数\n");
//		}
//	}
//	
//	return 0;
//}

//如果数组是有序的，可以用二分法来查找，详情可以参考“猜数字游戏”“自动猜数字”项目
//这个方法叫“折半查找算法”或“二分查找算法”
//猜数字游戏代码：
//int main()
//{
//    int a = 0;
//    int b = 0;
//    int c = 0;
//    // 使用当前时间作为随机数生成的种子
//    srand((unsigned)time(NULL));
//    int N = rand() % 100;
//    //printf("随机数: %d\n", N);//本行代码开发者调试使用，游玩时请注释掉
//    printf("请猜一个0-100以内的数字，我们会给你提示\n");
//    printf("如果数字相差大于10，我会提醒你过大/小；小于则提醒稍微大/小\n");
//    printf("请写出你猜测的数字：\n");
//    scanf("%d", &a);
//    b = a - N;
//    while (b != 0 && c < 8)
//    {
//        if (b >= 10)
//        {
//            printf("你猜的太大了\n");
//            printf("请再猜一次\n");
//            scanf("%d", &a);
//        }
//        else if (b < 10 && b>0)
//        {
//            printf("你猜得有点大\n");
//            printf("请再猜一次\n");
//            scanf("%d", &a);
//        }
//        else if (b<0 && b>-10)
//        {
//            printf("你猜的有点小了\n");
//            printf("请再猜一次\n");
//            scanf("%d", &a);
//        }
//        else
//        {
//            printf("你猜的太小了\n");
//            printf("请再猜一次\n");
//            scanf("%d", &a);
//        }
//        c++;
//        b = a - N;
//        //printf("%d\n", b);//本行代码开发者调试使用，游玩时请注释掉
//    }
//    if (b == 0)
//    {
//        printf("你猜对了\n");
//        printf("游戏胜利\n");
//    }
//    else
//    {
//        printf("你没能在7次内猜出\n");
//        printf("游戏失败\n");
//    }
//    return 0;
//}
//写到这里时，自动猜数字项目仍未完成，所以下面先用简单的二分法作为学习

//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };//假设已知arr是有序数组，使用二分法来找
//	int k = 8;//查找目标值
//	int i = 0;//当前查找序号
//	int sz = sizeof(arr) / sizeof(arr[0]);//算出arr有几个数字
//	int max = sz;//当前查找范围最大值
//	int min = 0;//当前查找范围最小值
//	int num = 0;
//	i = sz / 2;
//	for (num = 0; num < 7; num++)
//	{
//		if (k == arr[i])
//		{
//			printf("找到了，下标是%d\n", i);
//			break;
//		}
//		else
//		{
//			if (k > arr[i]&&num<6)
//			{
//				min = i;
//				i = i + (max - min) / 2;
//			}
//			else if(k<arr&&num<6)
//			{
//				max = i;
//				i = i - (max - min) / 2;
//			}
//			else
//			{
//				if (k == arr[0])
//				{
//					printf("找到了，下标是0");
//					break;
//				}
//				else
//					printf("很抱歉，没找到该数");
//			}
//
//		}
//	}
//	
//	return 0;
//}

//hrp同学答案
//int main() {
//	int arr[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 }; // 假设已知arr是有序数组
//	int k = 8; // 查找目标值
//	int min = 0; // 当前查找范围最小值
//	int max = sizeof(arr) / sizeof(arr[0]) - 1; // 当前查找范围最大值
//	int mid; // 中间值的下标
//	int found = 0; // 标记是否找到目标值
//
//	while (min <= max) {
//		mid = min + (max - min) / 2; // 计算中间值的下标
//		if (arr[mid] == k) {
//			printf("找到了，下标是%d\n", mid);
//			found = 1;
//			break;
//		}
//		else if (arr[mid] < k) {
//			min = mid + 1; // 调整最小值，继续在右侧查找
//		}
//		else {
//			max = mid - 1; // 调整最大值，继续在左侧查找
//		}
//	}
//
//	if (!found) {
//		printf("很抱歉，没找到该数\n");
//	}
//
//	return 0;
//}

//网课答案
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int k = 7;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int left = 0;//左下标
//	int right = sz - 1;
//
//	while (left<=right)
//	{
//		int mid = (left + right) / 2;
//		if (arr[mid] > k)
//			right = mid - 1;
//		else if (arr[mid] < k)
//			left = mid + 1;
//		else
//		{
//			printf("找到了，下标是：%d\n", mid);
//			break;
//		}
//	}
//	if (left > right)
//		printf("找不到");
//
//	return 0;
//}


//演示多个字符从两端开始向中间展示
//我的答案
//int main()
//{
//	char a[5] = {'h','e','l','l','o'};
//	char b[5] = { '#','#','#','#','#' };
//	int i = 0;
//	int sb = sizeof(b) / sizeof(b[0]);
//	for (i = 0; i <= 3; i++)
//	{
//		printf("%c %c %c %c %c\n", b[0], b[1], b[2], b[3], b[4]);
//		b[i] = a[i];
//		b[sb - i - 1] = a[sb - i - 1];
//		Sleep(1000);
//		system("cls");//执行系统命令的一个函数-cls-清空屏幕
//	}
//
//	return 0;
//}




//模拟用户登录情景，并且只能登录三次（只允许输入三次密码）
//我的密码
int main()
{
	int mm = 0;
	int i = 0;
	int a = 0;
	printf("你已成功注册账号，请设置4位纯数字密码：\n");
	scanf("%d", &mm);
	printf("请记住你的密码！！！\n");
	Sleep(1500);
	system("cls");
	printf("请稍后，正在登录");
	Sleep(1000);
	system("cls");
	for (i = 0; i < 3; i++)
	{
		printf("请输入正确密码：\n");
		scanf("%d", &a);
		if (a == mm)
		{
			system("cls");
			printf("密码正确，已成功登录\n");
			break;
		}
		else
		{
			system("cls");
			printf("密码错误，");
		}
	}
	if (a != mm)
		printf("密码错误3次，已拒绝访问！\n");

	return 0;
}

//如果要判断字符串是否相等，则有需要注意的地方
//int main()
//{
//	char mm[20] = { 0 };
//	scanf("%s", mm);
//	if (strcmp(mm, "123456") == 0)//strcmp用来比较字符串是否相等，如果相等则返回0，第一个大于第二个返回正数，第二个大于第一个返回负数
//	{
//		printf("你的密码过于简单\n");
//	}
//	return 0;
//}