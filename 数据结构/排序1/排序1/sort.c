#include"sort.h"
void Swap(int* x, int* y) {
	int temp = *x;
	*x = *y;
	*y = temp;
}
void InsertSort(int* arr, int n) {
	for (int i = 0; i < n-1; i++) {
		int end=i;
		int temp = arr[end + 1];
		while (end >= 0) {
			if (temp < arr[end]) {
				arr[end + 1] = arr[end];
				end--;
			}
			else {
				break;
			}
		}
		arr[end + 1] = temp;
	}
}
void ShellSort(int* arr, int n) {
	int d = n;
	while (d > 1) {
		d = d / 3 + 1;
		for (int i = 0; i < n - d; i++) {
			int end = i;
			int temp = arr[end + d];
			while (end >= 0) {
				if (temp < arr[end]) {
					arr[end + d] = arr[end];
					end -= d;
				}
				else {
					break;
				}
			}
			arr[end + d] = temp;
		}
	}
}
void SelectSort(int* arr, int n) {
	for (int j = 0; j < n; j++) {
		for (int i = j; i < n; i++) {
			if (arr[j] > arr[i]) {
				Swap(&arr[i], &arr[j]);
			}
		}
	}
}
void BubbleSort(int* arr, int n) {
	for (int j = 0; j < n-1; j++) {
		for (int i = j; i < n-j-1; i++) {
			if (arr[i] > arr[i + 1]) {
				Swap(&arr[i], &arr[i + 1]);
			}
		}
	}
}
int PartSort1(int* a, int left, int right) {
	int provit = a[left];
	while (left < right) {
		while (left < right && a[right] >= provit)
			right--;
		a[left] = a[right];
		while (left < right && a[left] <= provit)
			left++;
		a[right] = a[left];
	}
	a[left] = provit;
	return left;

}
int PartSort2(int* a, int left, int right) {

}
void QuickSort(int* a, int left, int right) {
	if (left > right)
		return;
	int root=PartSort1(a, left, right);
	QuickSort(a, left, root - 1);
	QuickSort(a, root + 1, right);
}
