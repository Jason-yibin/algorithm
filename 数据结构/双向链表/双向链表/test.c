#include"List.h"
void test01() {
	ListNode* list = LTInit();
	LTPushFront(list, 10);
	LTPushBack(list, 1);
	LTPushBack(list, 2);
	LTPushBack(list, 3);
	LTInsert(LTFind(list,2), 12);
	LTErase(LTFind(list, 12));
	LTPrint(list);
	LTDestroy(list);
}
int main()
{
	test01();
	return 0;
}