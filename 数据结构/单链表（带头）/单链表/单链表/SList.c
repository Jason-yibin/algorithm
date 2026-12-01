#include"SList.h"
void SLPrint(SLTNode* phead) {
	assert(phead);
	SLTNode* pcur = phead;
	while (pcur) {
		printf("%d ->", pcur->data);
		pcur = pcur->next;
	}
	printf("NULL\n");
}
SLTNode* SLTbuyNode(SLDataType x) {
	SLTNode* team = (SLTNode*)malloc(sizeof(SLTNode));
	if (team==NULL) {
		perror("malloc failed");
		exit(1);
	}
	else {
		team->data = x;
		team->next = NULL;
		return team;
	}

}
void SLTPushFront(SLTNode** pphead, SLDataType x) {
	SLTNode* newnode=SLTbuyNode(x);
	newnode->next = (*pphead);
	*pphead = newnode;
}
void SLTPushBack(SLTNode** pphead, SLDataType x) {
	SLTNode* newnode = SLTbuyNode(x);
	SLTNode* ptail = (*pphead);
	if (*pphead == NULL) {
		*pphead = newnode;
	}
	else {
		while (ptail->next) {
			ptail = ptail->next;
		}
		ptail->next = newnode;//注意
	}
}
void SLTPopFront(SLTNode** pphead) {
	assert(*pphead);
	SLTNode* ptail = *pphead;
	SLTNode* prev = (*pphead)->next;
	free(ptail);
	ptail = NULL;
}
void SLTPopBack(SLTNode** pphead) {
	assert(*pphead);
	SLTNode* ptail = *pphead;
	SLTNode* prev = NULL;
	while (ptail->next) {
		prev = ptail;
		ptail = ptail->next;
	}
	if (prev == NULL) {
		free(ptail);
		ptail = NULL;
		*pphead = NULL;//规避野指针
	}
	else {
		free(ptail);
		ptail = NULL;
		prev->next = NULL;
	}
}
SLTNode* SLTFind(SLTNode* phead, SLDataType x) {
	assert(phead);
	SLTNode* pcur= phead;
	while (pcur) {
		if (pcur->data == x) {
			return pcur;
		}
		pcur = pcur->next;
	}
	return NULL;
}
void SLTInsert(SLTNode** pphead, SLTNode* pos, SLDataType x) {
	assert(pphead && pos && *pphead);
	SLTNode* pcur = *pphead;
	if (*pphead == pos) {
		SLTPushFront(pphead, x);
	}
	else {
		SLTNode* newnode = SLTbuyNode(x);
		while (pcur->next != pos) {
			pcur = pcur->next;
		}
		pcur->next = newnode;
		newnode->next = pos;
	}
}
//指定数据之前插入数据
//指定数据之后插入数据
void SLTInsertAfter(SLTNode* pos, SLDataType x) {
	assert(pos);
	SLTNode* newnode=SLTbuyNode(x);
	newnode->next = pos->next;
	pos->next = newnode;
}
void SLTErase(SLTNode** pphead, SLTNode* pos) {
	assert(pphead && *pphead && pos);
	if (*pphead == pos) {
		*pphead = pos->next;
		free(pos);
		pos = NULL;
	}
	else {
		SLTNode* pcur = *pphead;
		while (pcur->next != pos) {
			pcur = pcur->next;
		}
		pcur->next = pos->next;
		free(pos);
		pos = NULL;
	}

}
void SLTEraseAfter(SLTNode* pos) {
	assert(pos && pos->next);
	SLTNode* del = pos->next;
	pos->next = del->next;
	free(del);
	del = NULL;
}
void SListDestroy(SLTNode** pphead) {
	assert(pphead && *pphead);
	SLTNode* pcur = *pphead;
	SLTNode* next;
	while (pcur) {
		next = pcur->next;
		free(pcur);
		pcur = next;
	*pphead = NULL;
}