#pragma once
#include<stdio.h>
#include<stdlib.h>
void InsertSort(int* arr,int n);
void ShellSort(int* arr,int n);
void SelectSort(int* arr, int n);
void Swap(int* x, int* y);
void BubbleSort(int* arr, int n);
int PartSort1(int* a, int left, int right);
// 快速排序挖坑法
int PartSort2(int* a, int left, int right);
// 快速排序前后指针法
//int PartSort3(int* a, int left, int right);
void QuickSort(int* a, int left, int right);