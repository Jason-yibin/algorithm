#include"Heap.h"
void HeapInit(HP* php) {
	assert(php);
	php->arr = NULL;
	php->capacity = php->size = 0;
}
void HPDestroy(HP* php) {
	assert(php);
	free(php->arr);
	php->arr = NULL;
	php->capacity = php->size = 0;
}
bool HPEmpty(HP* php) {
	return php->size == 0;
}
void Swap(HPDataType* x, HPDataType* y) {
	HPDataType temp = *x;
	*x = *y;
	*y = temp;
}
void AdjustUp(HPDataType* arr, int child) {
	int partent = (child - 1) / 2;
	while (child>0) {
		//小堆>
		//大堆<
		if (arr[partent] > arr[child]) {
			Swap(&arr[partent], &arr[child]);
			child = partent;
			partent = (child - 1) / 2;
		}
		else {
			break;
		}
	}
}
void AdjustDown(HPDataType* arr, int n, int parent) {
	int child = parent * 2 + 1;
	while (child < n) {
		if (child + 1 < n && arr[child] < arr[child + 1]) {
			child++;
		}
		//这是小堆，大堆改变大于小于的即可
			if (arr[child] >arr[parent]) {
				Swap(&arr[parent], &arr[child]);
				parent = child;
				child = parent * 2 + 1;
			}
			else {
				break;
			}
	}
}
void HPPush(HP* php, HPDataType x) {
	assert(php);
	if (php->capacity == php->size) {
		int newcapacity = php->capacity == 0 ? 4 : php->capacity * 2;
		HPDataType* newarr = (HPDataType*)realloc(php->arr, sizeof(HPDataType) * newcapacity);
		if (newarr == NULL) {
			perror("realloc fail");
			exit(1);
		}
		php->arr = newarr;
		php->capacity = newcapacity;
	}
	php->arr[php->size] = x;
	AdjustUp(php->arr, php->size);
	php->size++;
}
void HPPop(HP* php) {
	assert(php && !HPEmpty(php));
	Swap(&php->arr[0], &php->arr[php->size - 1]);
	php->size--;//最后一个元素交换后是要删除的，故不参与调整，先减一，传参时直接传size的值即可
	AdjustDown(php->arr, php->size, 0);
	

}