#define  _CRT_SECURE_NO_WARNINGS 1
int d = 2024;//全局变量，可在其他源文件被extern
//static int d = 2024;//用这行代码会让源.c里面无法使用，改变了全局变量的作用域，只能在自己所在源文件使用