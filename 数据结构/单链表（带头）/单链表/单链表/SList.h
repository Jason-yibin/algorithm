#pragma once
typedef int SLDataType;
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
typedef struct SListNode {
	SLDataType data;
	struct SListNode* next;
}SLTNode;
void SLPrint(SLTNode* phead);
void SLTPushFront(SLTNode** pphead, SLDataType x);
SLTNode* SLTbuyNode(SLDataType x);
void SLTPushBack(SLTNode** pphead, SLDataType x);
void SLTPopFront(SLTNode** pphead);
void SLTPopBack(SLTNode** pphead);
SLTNode* SLTFind(SLTNode* phead, SLDataType x);
void SLTInsert(SLTNode** pphead, SLTNode* pos, SLDataType x);
void SLTInsertAfter( SLTNode* pos, SLDataType x);
void SLTErase(SLTNode** pphead, SLTNode* pos);
void SLTEraseAfter(SLTNode* pos);
void SListDestroy(SLTNode** pphead);