#pragma once
#include<stdio.h>
#include<assert.h>
#include<stdlib.h>
typedef int LDataType;
typedef struct ListNode {
	LDataType data;
	struct ListNode* next;
}ListNode;
ListNode* BuyListNode(int data);
ListNode* ListInit();
//查找x所在的地址
ListNode* ListLocateElem(ListNode* head, LDataType x);
//返回下标为i的点，从有效数据开始为0
ListNode* ListGetElem(ListNode* head, int i);
void ListInsert(ListNode* head, int i, LDataType x);
LDataType ListDelete(ListNode* head, int i);