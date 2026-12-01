#include"SList.h"
void test1() {
	SLTNode* s1=(SLTNode*)malloc(sizeof(SLTNode));
	SLTNode* s2= (SLTNode*)malloc(sizeof(SLTNode));
	s1->data = 1;
	s1->next = s2;
	s2->next = NULL;
	s2->data = 2;
	SLTPushFront(&s1, 3);
	SLTPushBack(&s1, 4);
	SLTInsert(&s1, SLTFind(s1,2), 90);
	SLTInsertAfter( SLTFind(s1, 90), 100);
	SLPrint(s1);
	SLTEraseAfter( SLTFind(s1, 90));
	SLPrint(s1);
}
int main() {
	test1();
	return 0;
}