#include"stack.h"
void test01() {
	ST s1;
	STInit(&s1);
	STPush(&s1, 1);
	STPush(&s1, 2);
	STPush(&s1, 3);
	int x=STTop(&s1);
	printf("%d\n", x);
}

int main() {
	test01();
	return 0;
}