#include"Contact.h"
#include"SeqList.h"

void ContactInit(Contact* con)
{
	SLInit(con);

}

void ContactDestroy(Contact* con)
{
	SLDestory(con);
}

void ContactAdd(Contact* con)
{
	peoInfo info;
	printf("Please enter: NAME:\n");
	scanf("%s", info.name);
	printf("Please enter: GENDER:\n");
	scanf("%s", info.gender);
	printf("Please enter: AGE:\n");
	scanf("%d", &info.age);
	printf("Please enter: TEL:\n");
	scanf("%s", info.tel);
	printf("Please enter: ADDR:\n");
	scanf("%s", info.addr);
	SLPushBack(con, info);
}

int FindByName(Contact* con, char name[])
{
	assert(con != NULL);
	for (int i = 0; i < con->size; ++i) {
		if (0 == strcmp(con->arr[i].name, name))
			return i;
	}
	return -1;
}

void ContactDel(Contact* con)
{
	char name[NAME_MAX];
	printf("please enter NAME who you want to DEL:\n");
	scanf("%s", name);
	int find = FindByName(con, name);
	if (find < 0) {
		printf("ERROR: this NAME can't find!\n");
		return;
	}
	SLErase(con, find);
	printf("DEL success\n");
}

void ContactModify(Contact* con)
{
	char name[NAME_MAX];
	printf("please enter OLD NAME:\n");
	scanf("%s", name);
	int find = FindByName(con, name);
	if (find < 0) {
		printf("ERROR: this NAME can't find!\n");
		return;
	}
	printf("please enter NEW NAME:\n");
	scanf("%s", con->arr[find].name);
	printf("please enter NEW GENDER:\n");
	scanf("%s", con->arr[find].gender);
	printf("please enter NEW AGE:\n");
	scanf("%d", &con->arr[find].age);
	printf("please enter NEW TEL:\n");
	scanf("%s", con->arr[find].tel);
	printf("please enter NEW ADDR:\n");
	scanf("%s", con->arr[find].addr);
}

void ContactFind(Contact* con)
{
	assert(con != NULL);
	char name[NAME_MAX];
	printf("please enter the NAME:\n");
	scanf("%s", name);
	int find = FindByName(con, name);
	if (find < 0) {
		printf("ERROR: this NAME can't find!\n");
		return;
	}
	printf("%-20s%-10s%-8s%-15s\t%s\n", "NAME", "GENDER", "AGE", "TEL", "ADDR");
	printf("%-20s%-10s%-8d%-15s\t%s\n",
		con->arr[find].name,
		con->arr[find].gender,
		con->arr[find].age,
		con->arr[find].tel,
		con->arr[find].addr
	);
	printf("\n");
}

void ContactShow(const Contact* const con)
{
	assert(con != NULL);
	printf("\n");
	printf("%-20s%-10s%-8s%-15s\t%s\n", "NAME", "GENDER", "AGE", "TEL", "ADDR");
	for (int i = 0; i < con->size; ++i) {
		printf("%-20s%-10s%-8d%-15s\t%s\n",
			con->arr[i].name,
			con->arr[i].gender,
			con->arr[i].age,
			con->arr[i].tel,
			con->arr[i].addr
		);
	}
	printf("\n");
}

