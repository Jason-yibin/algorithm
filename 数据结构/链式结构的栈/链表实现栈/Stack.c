#include "Stack.h"
void LinkStackInit(LinkStack* s) {
	s->size = 0;
	s->topHead = NULL;
}
void LinkStackPush(LinkStack* s, STDataType x) {
	assert(s);
	LSNode* arr = (LSNode*)malloc(sizeof(LSNode));
	if (arr == NULL) {
		perror("malloc fail");
		exit(1);
	}
	arr->data = x;
	arr->next = s->topHead;
	(s->size)++;
	s->topHead = arr;
}
bool LinkStackEmpty(LinkStack* s) {
	assert(s);
	return s->topHead == NULL;
}

STDataType LinkStackTop(LinkStack* s) {
	assert(s);
	assert(!LinkStackEmpty(s));
	return s->topHead->data;
}
STDataType LinkStackPop(LinkStack* s) {
	assert(s);
	assert(!LinkStackEmpty(s));
	LSNode* node = s->topHead;
	STDataType top = node->data;
	s->topHead = s->topHead->next;
	free(node);
	s->size--;
	return top;
}
int LinkStackSize(LinkStack* s) {
	assert(s);
	return s->size;
}
void LinkStackDestroy(LinkStack* s) {
	assert(s);
	LSNode* cur = s->topHead;
	while (cur) {
		LSNode* nextnode = cur->next;
		free(cur);
		cur = nextnode;
	}
	s->topHead = NULL;
	s->size = 0;
}
