#include"sort.h"
void Swap(int* x, int* y) {
	int temp = *x;
	*x = *y;
	*y = temp;
}
void InsertSort(int* arr, int n) {
	for (int i = 0; i < n - 1; i++) {
		int end = i;
		int temp = arr[end + 1];
		while (end >= 0) {
			if (temp < arr[end]) {
				arr[end+1] = arr[end ];
				end--;
			}
			else {
				break;
			}
		}
		arr[end+1] = temp;
	}
}
void ShellSort(int* arr, int n) {
	int gap = n;
	while (gap > 1) {
		gap =gap/ 3 + 1;
		for (int i = 0; i < n - gap; i++) {
			int end = i;
			int temp = arr[end+gap];
			while (end >= 0) {
				if (arr[end] > temp) {
					arr[end + gap] = arr[end];
					end -= gap;
				}
				else {
					break;
				}
			}
			arr[end + gap] = temp;
		}
	}
}
void SelectSort(int* arr, int n) {
	int begin = 0;
	int end = n - 1;
	while (begin < end) {
		int max = begin;
		int min = end;
		for (int i = begin; i <= end; i++) {
			if (arr[max] < arr[i]) {
				max = i;
			}
			if (arr[min] > arr[i]) {
				min = i;
			}
		}
		if (begin == max) {
			max = min;
		}
		Swap(&arr[min], &arr[begin]);
		Swap(&arr[max], &arr[end]);
		end--;
		begin++;
	}
}
void SelectSort1(int* arr, int n) {
	for (int i = 0; i < n - 1; i++) {
		int min = i;
		for (int j = i + 1; j < n - 1; j++) {
			if (arr[j] < arr[min]) {
				min = j;
			}
		}
		if (min != i) {
			Swap(&arr[min], &arr[i]);
		}
	}
}