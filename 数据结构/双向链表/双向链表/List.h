#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>
typedef int LTDataType;
typedef struct ListNode {
	LTDataType data;
	struct ListNode* next;
	struct ListNode* prev;
}ListNode;
ListNode* LTInit();
void LTPushBack(ListNode* phead, LTDataType x);
ListNode* LTBuyNode(LTDataType x);
void LTPrint(ListNode* phead);
bool LTEmpty(ListNode* phead);
void LTPushFront(ListNode* phead, LTDataType x);
void LTPopBack(ListNode* phead);
void LTPopFront(ListNode* phead);
ListNode* LTFind(ListNode* phead,LTDataType x);
void LTInsert(ListNode* pos, LTDataType x);
void LTErase(ListNode* pos);
void LTDestroy(ListNode* phead);