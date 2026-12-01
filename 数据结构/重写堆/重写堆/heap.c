#include"heap.h"
void Swap(int* x, int* y) {
	assert(x && y);
	int temp = *x;
	*x = *y;
	*y = temp;
}
void HeapInit(Heap* hp) {
	assert(hp);
	hp->a = NULL;
	hp->capacity = hp->size = 0;
}
void AdjustUp(HeapDataType* a, int child) {
	assert(a);
	int parent = (child - 1) / 2;
	while (child>0) {
		if (a[child] < a[parent]) {
			Swap(&a[child], &a[parent]);
			child = parent;
			parent = (child - 1) / 2;
		}
		else {
			break;
		}
	}
}
void AdjustDown(HeapDataType* a, int n, int parent) {
	assert(a);
	int child = parent * 2 + 1;
	while (child<n) {
		if (child+1<n && a[child + 1] < a[child])
			child++;
		if (a[child] < a[parent]) {
			Swap(&a[child], &a[parent]);
			parent = child;
			child = parent * 2 + 1;
		}
		else {
			break;
		}
	}
}
void HeapInitArray(Heap* hp, HeapDataType* a, int n) {
	assert(hp);
	assert(a);
	hp->a = a;
	hp->size = n;
	hp->capacity = n;
	for (int i = (n - 1 - 1) / 2; i >= 0; i--) {
		AdjustDown(hp->a, n, i);
	}
}
void HeapDestroy(Heap* hp) {
	assert(hp);
	free(hp->a);
	hp->a = NULL;
	hp->size = hp->capacity = 0;
}
void HeapPush(Heap* hp, HeapDataType x) {
	assert(hp);
	if (hp->size == hp->capacity) {
		int newcapacity = hp->capacity == 0 ? 4 : hp->capacity * 2;
		HeapDataType* arr = (HeapDataType*)realloc(hp->a, newcapacity * sizeof(HeapDataType));
		if (arr == NULL) {
			perror("realloc failed");
			exit(-1);
		}
		hp->a = arr;
		hp->capacity = newcapacity;
	}
	hp->a[hp->size++] = x;
	AdjustUp(hp->a, hp->size-1);
}
void HeapPop(Heap* hp) {
	assert(hp);
	assert(!HeapEmpty(hp));
	Swap(&hp->a[0], &hp->a[hp->size - 1]);
	hp->size--;
	AdjustDown(hp->a, hp->size, 0);
}
HeapDataType HeapTop(Heap* hp) {
	assert(hp);
	assert(!HeapEmpty(hp));
	return hp->a[0];
}
bool HeapEmpty(Heap* hp) {
	assert(hp);
	return hp->size == 0;
}
int HeapGetSize(Heap* hp) {
	assert(hp);
	return hp->size;
}
void HeapSort(int* a, int n) {
	//向下调整建堆
	for (int i = (n - 1 - 1) / 2; i >= 0; i--) {
		AdjustDown(a, n, i);
	}//目前是小堆，排序结果应为降序
	int j = 1;
	while (n>j) {
		Swap(&a[0], &a[n - j]);
		AdjustDown(a, n - j, 0);
		j++;
	}
}
void CreateNDate()
{
	// 造数据
	int n = 10000;
	srand(time(0));
	const char* file = "data.txt";
	FILE* fin = fopen(file, "w");
	if (fin == NULL)
	{
		perror("fopen error");
		return;
	}

	for (size_t i = 0; i < n; ++i)
	{
		int x = rand() % 1000000;
		fprintf(fin, "%d\n", x);
	}

	fclose(fin);
}
void PrintTopK(int k) {
	int* arr = (int*)malloc(sizeof(int) * k);
	if (arr == NULL) {
		return;
	}
	const char* file = "data.txt";
	FILE* fin = fopen(file, "r");
	if (fin == NULL)
	{
		perror("fopen error");
		return;
	}
	for (int i = 0; i < k; i++) {
		fscanf_s(fin,"%d",&arr[i]);
	}
	for (int i = (k - 1 - 1) / 2; i >= 0; i--) {
		AdjustDown(arr, k, i);
	}
	int x = 0;
	while (fscanf_s(fin, "%d", &x)==1) {
		if (arr[0] < x) {
			Swap(&arr[0], &x);
			AdjustDown(arr, k, 0);
		}
	}
	for (int i = 0; i < k; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");
	fclose(fin);
	free(arr);
}
