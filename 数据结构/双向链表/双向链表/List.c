#include"List.h"
ListNode* LTInit() {
	ListNode* plist = (ListNode*)malloc(sizeof(ListNode));
	if (plist == NULL) {
		perror("malloc failed");
		return NULL;
	}
	plist->data = -1;
	plist->next = plist->prev = plist;
	return plist;
}
ListNode* LTBuyNode(LTDataType x) {
	ListNode* plist = (ListNode*)malloc(sizeof(ListNode));
	if (plist == NULL) {
		perror("malloc failed");
		return NULL;
	}
	plist->data = x;
	plist->next = plist->prev = NULL;
	return plist;
}
void LTPushBack(ListNode* phead, LTDataType x) {
	assert(phead);
	ListNode* newnode = LTBuyNode(x);
	if (newnode == NULL) return;
	newnode->next = phead;
	newnode->prev = phead->prev;
	phead->prev->next = newnode;
	phead->prev = newnode;
}
void LTPrint(ListNode* phead) {
	ListNode* pcur = phead->next;
	while (pcur != phead) {
		printf("%d-> ", pcur->data);
		pcur = pcur->next;
	}
	printf("\n");
}
bool LTEmpty(ListNode* phead) {
	assert(phead);
	return phead->next == phead;
}
void LTPushFront(ListNode* phead, LTDataType x) {
	assert(phead);
	ListNode* newnode = LTBuyNode(x);
	if (newnode == NULL) return;
	newnode->prev = phead;
	newnode->next = phead->next;
	phead->next->prev = newnode;
	phead->next = newnode;
}
void LTPopBack(ListNode* phead) {
	assert(phead && phead->next!=phead);
	ListNode* pcur = phead->prev;
	pcur->prev->next = phead;
	phead->prev = pcur->prev;
	free(pcur);
}
void LTPopFront(ListNode* phead) {
	assert(phead && phead->next != phead);
	ListNode* pcur = phead->next;
	phead->next = pcur->next;
	pcur->next->prev = phead;
	free(pcur);
}
ListNode* LTFind(ListNode* phead, LTDataType x) {
	assert(phead);
	if (LTEmpty(phead))
		return NULL;
	ListNode* pcur = phead->next;
	while (pcur != phead) {
		if (pcur->data == x)
			return pcur;
		pcur = pcur->next;
	}
	return NULL;
}
void LTInsert(ListNode* pos, LTDataType x) {
	assert(pos);
	ListNode* pcur = pos->next;
	ListNode* newnode = LTBuyNode(x);
	if (newnode == NULL) return;
	newnode->next = pcur;
	newnode->prev = pos;
	pcur->prev = newnode;
	pos->next = newnode;
}
void LTErase(ListNode* pos) {
	assert(pos);
	ListNode* pnext = pos->next;
	pos->prev->next = pnext;
	pnext->prev = pos->prev;
	free(pos);
}
void LTDestroy(ListNode* phead) {
	assert(phead);
	ListNode* pcur = phead->next;
	while (pcur != phead) {
		ListNode* next = pcur->next;
		free(pcur);
		pcur = next;
	}
	free(phead);
}