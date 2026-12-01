#include"sort.h"
void arrprintf(int* arr, int n) {
	for (int i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");
}
void test01() {
	int arr[] = { 6,8,2,1,9,5,4,8,5,7 };
	int n = sizeof(arr) / sizeof(arr[0]);
	arrprintf(arr, n);
	SelectSort(arr, n);
	arrprintf(arr, n);
}
int main() {
	test01();
	return 0;
}