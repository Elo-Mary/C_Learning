#include<stdio.h>
#include<stdlib.h>



//移除链表元素：https://leetcode.cn/problems/remove-linked-list-elements
struct ListNode {
	int val;
	struct ListNode* next;
};
struct ListNode* removeElements(struct ListNode* head, int val) {
	while (head != NULL && head->val == val) {
		head = head->next;
	}
	if (head == NULL) {
		return NULL;
	}
	struct ListNode* pcur = head;
	while (pcur != NULL) {
		if (pcur->next != NULL && pcur->next->val == val) {
			struct ListNode* n = pcur->next;
			while (n != NULL && n->val == val) {
				n = n->next;
			}
			pcur->next = n;
		}
		pcur = pcur->next;
	}
	return head;
}
int main()
{
	struct ListNode* p1 = (struct ListNode*)malloc(sizeof(struct ListNode));
	p1->val = 1;
	struct ListNode* p2 = (struct ListNode*)malloc(sizeof(struct ListNode));
	p2->val = 2;
	struct ListNode* p3 = (struct ListNode*)malloc(sizeof(struct ListNode));
	p3->val = 6;
	struct ListNode* p4 = (struct ListNode*)malloc(sizeof(struct ListNode));
	p4->val = 3;
	struct ListNode* p5 = (struct ListNode*)malloc(sizeof(struct ListNode));
	p5->val = 4;
	struct ListNode* p6 = (struct ListNode*)malloc(sizeof(struct ListNode));
	p6->val = 5;
	struct ListNode* p7 = (struct ListNode*)malloc(sizeof(struct ListNode));
	p7->val = 6;
	struct ListNode* ph = p1;
	p1->next = p2;
	p2->next = p3;
	p3->next = p4;
	p4->next = p5;
	p5->next = p6;
	p6->next = p7;
	p7->next = NULL;
	removeElements(ph, 6);
	return 0;
}




//反转链表：https://leetcode.cn/problems/reverse-linked-list
// Definition for singly-linked list.
struct ListNode {
	int val;
	struct ListNode* next;
};
struct ListNode* reverseList(struct ListNode* head) {
	if (head == NULL)
		return NULL;
	struct ListNode* pcur = head;
	struct ListNode* newList = NULL;
	while (pcur != NULL) {
		struct ListNode* newNode =
			(struct ListNode*)malloc(sizeof(struct ListNode));
		newNode->val = pcur->val;
		(*newNode).next = newList;
		newList = newNode;
		pcur = pcur->next;
	}
	return newList;
}
//法二
struct ListNode* reverseList(struct ListNode* head) {
	if (head == NULL || head->next == NULL)
		return head;
	struct ListNode* n1 = NULL;
	struct ListNode* n2 = head;
	struct ListNode* n3 = head->next;
	while (n2 != NULL)
	{
		(*n2).next = n1;
		n1 = n2;
		n2 = n3;
		if (n2 != NULL)
			n3 = n2->next;
	}
	return n1;
}




//链表的中间节点：https://leetcode.cn/problems/middle-of-the-linked-list
struct ListNode* middleNode(struct ListNode* head) {
	int cnt = 0;
	struct ListNode* pcur = head;
	while (pcur) {
		pcur = pcur->next;
		cnt++;
	}
	int mid = cnt / 2;
	struct ListNode* ans = head;
	while (mid--) {
		ans = ans->next;
	}
	return ans;
}
// 快慢指针
//一个指针走两步，另一个指针走一步
struct ListNode* middleNode(struct ListNode* head) {
	struct ListNode* slow = head;
	struct ListNode* fast = head;
	while (fast && fast->next) {
		slow = slow->next;
		fast = fast->next->next;
	}
	return slow;
}



//合并两个有序链表：https://leetcode.cn/problems/merge-two-sorted-lists
struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
	if (list1 == NULL && list2 == NULL)
		return NULL;
	if (list1 == NULL)
		return list2;
	if (list2 == NULL)
		return list1;
	struct ListNode* p1 = list1;
	struct ListNode* p2 = list2;
	struct ListNode* ph = NULL;
	if ((*p1).val < (*p2).val) {
		ph = p1;
		p1 = p1->next;
	}
	else {
		ph = p2;
		p2 = p2->next;
	}
	struct ListNode* ans = ph;
	while (p1 != NULL && p2 != NULL) {
		if ((*p1).val < (*p2).val) {
			(*ph).next = p1;
			p1 = p1->next;
		}
		else {
			(*ph).next = p2;
			p2 = p2->next;
		}
		ph = ph->next;
	}
	while (p1) {
		(*ph).next = p1;
		p1 = p1->next;
		ph = ph->next;
	}
	while (p2) {
		(*ph).next = p2;
		p2 = p2->next;
		ph = ph->next;
	}
	return ans;
}





//环形链表的约瑟夫问题: https://www.nowcoder.com/practice/41c399fdb6004b31a6cbb047c641ed8a
#include <stdlib.h>
typedef struct ListNode ListNode;
ListNode* buyNode(int x) {
	ListNode* newNode = (ListNode*)malloc(sizeof(ListNode));
	newNode->val = x;
	newNode->next = NULL;
	return newNode;
}
ListNode* create(int n) {
	ListNode* phead = buyNode(1);
	ListNode* ptail = phead;
	for (int i = 2; i <= n; i++) {
		ptail->next = buyNode(i);
		ptail = ptail->next;
	}
	ptail->next = phead;
	return ptail;
}
void popBack(ListNode** pp) {
	ListNode* tmp = (*pp)->next;
	(*pp)->next = (*pp)->next->next;
	free(tmp);
}
int ysf(int n, int m) {
	ListNode* after = create(n);
	int cnt = 0;
	while (after != after->next) {
		int i = m - 1;
		while (i--) {
			after = after->next;
		}
		if (after == after->next)break;
		popBack(&after);
	}
	return after->val;
}


//https://leetcode.cn/problems/partition-list-lcci/
typedef struct ListNode ListNode;
void popBack(ListNode** p) {
	ListNode* tmp = (*p)->next;
	(*p)->next = tmp->next;
	free(tmp);
}
void pushFront(ListNode** head, int x) {
	ListNode* newNode = (ListNode*)malloc(sizeof(ListNode));
	newNode->val = x;
	newNode->next = *head;
	*head = newNode;
}
struct ListNode* partition(struct ListNode* head, int x) {
	if (head == NULL)
		return head;
	if (head->next == NULL)
		return head;
	int isOK = 0;
	ListNode* psta = head;
	if (head->val >= x)
		isOK = 1;
	while (psta && !isOK) {
		if (psta->next && psta->next->val >= x) {
			isOK = 1;
			break;
		}
		psta = psta->next;
	}
	if (!isOK)
		return head;
	ListNode* pcur = psta;
	while (pcur) {
		while (pcur->next && pcur->next->val < x) {
			pushFront(&head, pcur->next->val);
			popBack(&pcur);
		}
		pcur = pcur->next;
	}
	return head;
}

