#pragma once
#include<iostream>
#include<vector>
using namespace std;
void InsertSort(vector<int>& arr) {
	int n = arr.size();
	for (int i = 1; i < n; i++) {
		int end = i;
		int temp = arr[end];
		while (end >= 1) {
			if (temp < arr[end - 1]) {
				arr[end] = arr[end - 1];
				end--;
			}
			else {
				break;
			}
		}
		arr[end] = temp;
	}
}
void BubbleSort(vector<int>& arr) {
	int n = arr.size();
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n - i-1; j++) {
			if (arr[j] > arr[j + 1])
				swap(arr[j], arr[j + 1]);
		}
	}
}
void SelectSort(vector<int>& arr)
{
	int n = arr.size();
	for (int i = 0; i < n - 1; i++)
	{
		int minIndex = i;
		for (int j = i + 1; j < n; j++)
		{
			if (arr[minIndex] > arr[j])
				minIndex = j;
		}

		if (minIndex != i)
			swap(arr[i], arr[minIndex]);
	}
}
void ShellSort(vector<int>& arr) {
	int n = arr.size();
	int d = n;
	while (d > 1) {
		d = d/3 + 1;
		for (int i = d; i < n; i++) {
			int end = i;
			int temp = arr[end];
			while (end >= d) {
				if (temp < arr[end - d]) {
					arr[end] = arr[end - d];
					end -= d;
				}
				else {
					break;
				}
			}
			arr[end] = temp;
		}
	}
}
void PartSort1(vector<int>& arr, int left, int right) {
	if (left >= right)
		return;
	int begin = left, end = right;
	int provate = arr[left];
	while (left < right) {
		while (left<right && arr[right] >= provate)
			right--;
		swap(arr[left], arr[right]);
		while (left<right && arr[left] <=provate)
			left++;
		swap(arr[left], arr[right]);
	}
	PartSort1(arr, begin, left-1);
	PartSort1(arr, left + 1, end);
}

void QuickSort(vector<int>& arr, int left, int right) {
	PartSort1(arr, left, right);
}
