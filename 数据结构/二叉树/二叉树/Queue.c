#include"Queue.h"
void QueueInit(Queue* pq) {
	assert(pq);
	pq->phead = pq->ptail = NULL;
}
bool QueueEmpty(Queue* pq) {
	assert(pq);
	return pq->phead==NULL;
}
void QueuePush(Queue* pq, QDataType x) {
	assert(pq);
	QNode* newnode = (QNode*)malloc(sizeof(QNode));
	if (newnode == NULL) {
		perror("malloc fail");
		exit(1);
	}
	newnode->data = x;
	newnode->next = NULL;

	if (QueueEmpty(pq)) {
		pq->phead = pq->ptail = newnode;
	}
	else {
		pq->ptail->next = newnode;
		pq->ptail = newnode;
	}
}
void QueuePop(Queue* pq) {
	assert(pq&& !QueueEmpty(pq));
	QNode* pcur = pq->phead;
	pq->phead = pq->phead->next;
	free(pcur);
	if (pq->phead == NULL)
		pq->ptail = NULL;
}
QDataType QueueFront(Queue* pq) {
	assert(pq && !QueueEmpty(pq));
	return pq->phead->data;
}
QDataType QueueBack(Queue* pq) {
	assert(pq && !QueueEmpty(pq));
	return pq->ptail->data;
}
int QueueSize(Queue* pq) {
	assert(pq );
	QNode* pcur = pq->phead;
	int cnt = 0;
	while (pcur) {
		pcur=pcur->next;
		cnt++;
	}
	return cnt;
}
void QueueDestroy(Queue* pq) {
	assert(pq);
	QNode* pcur = pq->phead;
	while (pcur) {
		QNode* next = pcur->next;
		free(pcur);
		pcur = next;
	}
	pq->phead = pq->ptail = NULL;
}