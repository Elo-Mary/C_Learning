//#define _CRT_SECURE_NO_WARNINGS 1
//
//#include<stdio.h>
//#include<stdlib.h>
//#include<Windows.h>
//#include<stdbool.h>

//int main()
//{
//	system("mode con cols=100 lines=30");//命令行窗口设置
//	system("title 贪吃蛇");
//	system("pause");
//	return 0;
//}

//int main()
//{
//	COORD pos1 = { 10,15 }; //获得cmd界面上的坐标
//
//	return 0;
//}

//int main()
//{
//	system("mode con cols=100 lines=30");
//	HANDLE houtput = GetStdHandle(STD_OUTPUT_HANDLE);	//获得设备句柄
//	CONSOLE_CURSOR_INFO cursor_info = { 0 };			//定义一个光标信息的结构体
//	GetConsoleCursorInfo(houtput, &cursor_info);		//获取和houtput句柄相关的控制台上的光标信息，存放在cursor_info中
//	printf("%d\n", cursor_info.dwSize);
//	cursor_info.dwSize = 50;							//修改光标占比
//	cursor_info.bVisible = false;						//修改光标是否可见
//	SetConsoleCursorInfo(houtput, &cursor_info);		//设置和houtput句柄相关的控制台上的光标信息
//	return 0;
//}


//int main()
//{
//	system("mode con cols=100 lines=30");
//	HANDLE houtput = NULL;
//	houtput = GetStdHandle(STD_OUTPUT_HANDLE);
//
//	COORD pos = { 10,20 };
//	SetConsoleCursorPosition(houtput, pos);
//
//	printf("HELLO");
//
//	system("pause");
//	return 0;
//}

//void set_pos(short x, short y)//可以封装为函数
//{
//	HANDLE houtput = NULL;
//	houtput = GetStdHandle(STD_OUTPUT_HANDLE);
//	COORD pos = { x,y };
//	SetConsoleCursorPosition(houtput, pos);
//}



//int main()
//{
//	short ret = GetAsyncKeyState(0x31);
//	while(1)
//	{
//		if ((ret & 1) == 1)
//			printf("1被按下");
//		else
//			printf("1没有被按下");
//	}
//	return 0;
//}
////while循环里面的可以封装为
//#define KEY_PRESS(vk) ((GetAsyncKeyState(vk)&1)?1:0)
////宏的结果是1表示按过，0表示没按过


//#include<locale.h>
//int main()
//{
//	char* ret = setlocale(LC_ALL, NULL);
//	printf("%s\n", ret);
//
//	ret = setlocale(LC_ALL, "");
//	printf("%s\n", ret);
//
//	ret = setlocale(LC_ALL, "C");
//	printf("%s\n", ret);
//
//	return 0;
//}

//int main()
//{
//	setlocale(LC_ALL, "");
//	wchar_t ch1 = L'●';
//	wchar_t ch2 = L'□';
//	wchar_t ch3 = L'★';
//
//	wprintf(L"%lc\n", ch1);
//	wprintf(L"%lc\n", ch2);
//	return 0;
//}

