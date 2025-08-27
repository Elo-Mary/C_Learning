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


