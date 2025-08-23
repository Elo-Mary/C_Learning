#include"SeqList.h"
#include<Windows.h>

void menu();

int main()
{
	int op = -1;
	Contact con;
	ContactInit(&con);
	do {
		menu();
		printf("please choose NUMBER what you want to do:\n");
		scanf("%d", &op);
		switch (op)
		{
		case 1:
			ContactAdd(&con);
			break;
		case 2:
			ContactDel(&con);
			break;
		case 3:
			ContactModify(&con);
			break;
		case 4:
			ContactFind(&con);
			break;
		case 5:
			ContactShow(&con);
			break;
		default:
			printf("Can't find the NUMBER you choose! Enter agant:\n");
			break;
		}
	} while (op);
	ContactDestroy(&con);
	return 0;
}

void menu()
{
	printf("\n\n\n");
	printf("*******  通讯录  *******\n");
	printf("*    1.添加联系人      *\n");
	printf("*    2.删除联系人      *\n");
	printf("*    3.修改联系人      *\n");
	printf("*    4.查找联系人      *\n");
	printf("*    5.展示联系人      *\n");
	printf("*    0.退出            *\n");
	printf("************************\n");
}

