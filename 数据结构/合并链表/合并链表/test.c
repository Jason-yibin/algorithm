#include<stdio.h>
#include<stdlib.h>
struct ListNode {
	int val;
	struct ListNode* next;
};
typedef struct ListNode ListNode;
struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    ListNode* p1 = list1;
    ListNode* p2 = list2;
    ListNode* p3 = NULL;
    while (p1 && p2) {
        if (p1->val > p2->val) {
            p3 = p2;
            p2 = p2->next;
        }
        else {
            p3 = p1;
            p1 = p1->next;
        }
        p3 = p3->next;
    }
    if (p1) {
        p3 = p1;
    }
    if (p2) {
        p3 = p2;
    }
    return p3;
}
void test01() {
    ListNode *s1 ,*s2 ,*s3;
    s1 = (ListNode*)malloc(sizeof(ListNode));
    s2= (ListNode*)malloc(sizeof(ListNode));
    s3 = (ListNode*)malloc(sizeof(ListNode));
    s1->val = 1;
    s1->next = s2;
    s2->next = 2;
    s2->next = s3;
    s3->val = 4;
    s3->next = NULL;
    ListNode* p1, *p2, *p3;
    p1 = (ListNode*)malloc(sizeof(ListNode));
    p2 = (ListNode*)malloc(sizeof(ListNode));
    p3 = (ListNode*)malloc(sizeof(ListNode));
    p1->val = 1;
    p1->next = p2;
    p2->next = p3;
    p2->val = 3;
    p3->val = 4;
    p3->next = NULL;
    mergeTwoLists(p1,p2);
}
int main() {
    test01();
	return 0;
}