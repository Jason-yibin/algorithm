#include"Binarytree.h"
BTNode* BuyBTNode(BTDataType val) {
	BTNode* newnode =(BTNode*) malloc(sizeof(BTNode));
	if (newnode == NULL) {
		perror("malloc fail");
		exit(1);
	}
	newnode->data = val;
	newnode->left = NULL;
	newnode->right = NULL;
	return newnode;
}
int main() {
	BTNode* n1 = BuyBTNode('A');
	BTNode* n2 = BuyBTNode('B');
	BTNode* n3 = BuyBTNode('C');
	BTNode* n4 = BuyBTNode('D');
	BTNode* n5 = BuyBTNode('E');
	BTNode* n6 = BuyBTNode('F');
	BTNode* n7 = BuyBTNode('G');
	n1->left = n2;
	n1->right = n4;
	n2->left = n3;
	n4->left = n5;
	n4->right = n6;
	n5->left = n7;
	printf("%d\n", BinaryTreeSize(n1));
	printf("%d\n", BinaryTreeLeafSize(n1));
	printf("%d\n", BinaryTreeLevelKSize(n1, 2));
	return 0;
}