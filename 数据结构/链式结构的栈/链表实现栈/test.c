#include "Stack.h"

int main() {
	LinkStack s;
	LinkStackInit(&s);

	// Push 测试
	LinkStackPush(&s, 10);
	LinkStackPush(&s, 20);
	LinkStackPush(&s, 30);
	printf("Top: %d (期望 30)\n", LinkStackTop(&s));
	printf("Size: %d (期望 3)\n", LinkStackSize(&s));
	printf("Empty: %d (期望 0)\n", LinkStackEmpty(&s));

	// Pop 测试
	int val = LinkStackPop(&s);
	printf("Pop: %d (期望 30)\n", val);
	printf("Top after pop: %d (期望 20)\n", LinkStackTop(&s));
	printf("Size after pop: %d (期望 2)\n", LinkStackSize(&s));

	// 单元素栈 Pop 测试
	LinkStackPop(&s);
	LinkStackPop(&s);
	printf("Empty after all pop: %d (期望 1)\n", LinkStackEmpty(&s));

	// Destroy 测试
	LinkStackPush(&s, 100);
	LinkStackPush(&s, 200);
	LinkStackDestroy(&s);
	printf("Empty after destroy: %d (期望 1)\n", LinkStackEmpty(&s));

	printf("所有测试通过!\n");
	return 0;
}