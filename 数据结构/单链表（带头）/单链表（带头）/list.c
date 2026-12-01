#include"list.h"
ListNode* BuyListNode(int data) {
	ListNode* newnode = (ListNode*)malloc(sizeof(ListNode));
	if (newnode == NULL) {
		perror("malloc fail");
		exit(1);
	}
	newnode->data = data;
	newnode->next = NULL;
	return newnode;
}
ListNode* ListInit() {
	ListNode* head=BuyListNode(-1);
	return head;
}
ListNode* ListLocateElem(ListNode* head, LDataType x) {
	assert(head);
	ListNode* cur = head->next;
	while (cur) {
		if (cur->data==x) {
			return cur;
		}
		cur=cur->next;
	}
	return NULL;
}
ListNode* ListGetElem(ListNode* head, int i) {
	assert(head);
	assert(i >= 0);
	ListNode* cur = head->next;
	while (i-- && cur!=NULL) {
		cur=cur->next;
	}
	assert(cur);
	return cur;
}
void ListInsert(ListNode* head, int i, LDataType x) {
	assert(head && i >= 0);
	ListNode* node = BuyListNode(x);
	ListNode* cur = head;
	int j = -1;
	while (j < i - 1 && cur != NULL) {
		cur = cur->next;
		j++;
	}
	assert(cur);
	node->next = cur->next;
	cur->next = node;
}
LDataType ListDelete(ListNode* head, int i) {
	assert(i >= 0 && head);
	ListNode* i_node = head;
	int j = -1;
	while (i_node && j<i-1) {
		j++;
		i_node = i_node->next;
	}
	assert(i_node && i_node->next);
	ListNode* inode = i_node->next;
	LDataType x = inode->data;
	i_node->next = inode->next;
	free(inode);
	return x;
}