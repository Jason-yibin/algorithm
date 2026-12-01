#include"stack.h"
void STInit(ST* ps) {
	ps->arr = NULL;
	ps->top = ps->capacity = 0;
}
void STPush(ST* ps, STDataType x) {
	assert(ps);
	if (ps->capacity == ps->top) {
		int newcapacity = ps->capacity == 0 ? 4 : ps->capacity * 2;
		STDataType* new =(STDataType*) realloc(ps->arr,sizeof(STDataType)*newcapacity);
		if (new == NULL) {
			perror("malloc fail");
			exit(1);
		}
		ps->arr = new;
		ps->capacity=newcapacity;
	}
	ps->arr[ps->top] = x;
	ps->top++;
}
bool STEmpty(ST* ps) {
	assert(ps);
	return ps->top == 0;
}
//È¡Õ»¶¥ÔªËØ
STDataType STTop(ST* ps) {
	assert(ps);
	return ps->arr[ps->top - 1];
}
void STPop(ST* ps) {
	assert(ps && !STEmpty(ps));
	ps->top--;
}
int STSize(ST* ps) {
	assert(ps);
	return ps->top;
}
void STDestroy(ST* ps) {
	assert(ps);
	free(ps->arr);
	ps->arr = NULL;
	ps->capacity = ps->top = 0;
}