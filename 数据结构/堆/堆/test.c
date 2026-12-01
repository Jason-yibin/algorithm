#include"Heap.h"
void HeapSort(int* arr, int n) {
	/*for (int i = 0; i < n; i++) {
		AdjustUp(arr, i);
	}*///o(nlog(n));
	for (int i = (n - 2) / 2; i >= 0; i--) {
		AdjustDown(arr, n, i);
	}//o(n);
	int end = n - 1;
	while (end > 0) {
		Swap(&arr[0],&arr[end]);
		AdjustDown(arr, end, 0);
		end--;
	}
	
}
void test01() {
	/*HP hp;
	HeapInit(&hp);
	HPPush(&hp, 20);
	HPPush(&hp, 2);
	HPPush(&hp, 5);
	HPPush(&hp, 10);*/
	int arr[5] = { 24,546,765,11,2 };
	HeapSort(arr, 5);
	for (int i = 0; i < 5; i++) {
		printf("%d ", arr[i]);
	}

}
void Creatdata() {
	int n = 1000000;
	srand(time(0));
	const char* file = "data.txt";
	FILE* fin = fopen(file,"w");
	if (fin == NULL) {
		perror("fopen fail");
		return;
	}
	for (int i = 0; i < n; i++) {
		int x = (rand() + i) % 1000000;
		fprintf(fin, "%d\n", x);
	}
	fclose(fin);
}
void topk() {
	printf("请输入要找出的最值数量");
	int k = 0;
	scanf_s("%d", &k);
	const char* file = "data.txt";
	FILE* fin = fopen(file, "r");
	int* arr =(int*) malloc(sizeof(int) * k);
	for (int i = 0; i < 10; i++) {
		fscanf_s(fin, "%d", &arr[i]);
	}
	for (int i = (k - 2) / 2; i >= 0; i--) {
		AdjustDown(arr, k, i);
	}
	int x = 0;
	while (fscanf_s(fin, "%d", &x) != EOF) {
		if (x < arr[0]) {
			arr[0] = x;
			AdjustDown(arr, k, 0);
		}
	}
	for (int i = 0; i < k; i++) {
		printf("%d ", arr[i]);
	}
	fclose(fin);
}
int main() {
	//test01();
	Creatdata();
	topk();
	return 0;
}