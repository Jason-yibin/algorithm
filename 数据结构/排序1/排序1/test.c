#include"sort.h"
int main() {
	int arr[] = { 2,4,23,45,11,23,27,67,45,14.31,27 };
	for (int i = 0; i < 11; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");
	QuickSort(arr,0 ,sizeof(arr) / sizeof(arr[0])-1);
	for (int i = 0; i < 11; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");
	return 0;
}