#include"Binarytree.h"
void PreOrder(BTNode* root) {
	if (root == NULL) {
		printf("NULL ");
		return;
	}
	printf("%c ", root->data);
	PreOrder(root->left);
	PreOrder(root->right);
}
void InOrder(BTNode* root) {
	if (root == NULL) {
		printf("NULL ");
		return;
	}
	PostOrder(root->left);
	printf("%c ", root->data);
	PostOrder(root->right);
}
void PostOrder(BTNode* root) {
	if (root == NULL) {
		printf("NULL ");
		return;
	}
	PostOrder(root->left);
	PostOrder(root->right);
	printf("%c ", root->data);
}
int BinaryTreeSize(BTNode* root) {
	if (root == NULL) {
		return 0;
	}
	return 1 + BinaryTreeSize(root->left) + BinaryTreeSize(root->right);
}
int BinaryTreeLeafSize(BTNode* root) {
	if (root == NULL) {
		return 0;
	}
	if (root->left == NULL && root->right == NULL) {
		return 1;
	}
	return BinaryTreeLeafSize(root->left) + BinaryTreeLeafSize(root->right);
}
int BinaryTreeLevelKSize(BTNode* root, int k) {
	if (root == NULL||k<1) {
		return 0;
	}
	if (k==1) {
		return 1;
	}
	return  BinaryTreeLevelKSize(root->left, k - 1) + BinaryTreeLevelKSize(root->right, k - 1);

}
int BinartTreeDepth(BTNode* root) {
	if (root == NULL) {
		return 0;
	}
	int left = BinartTreeDepth(root->left);
	int right = BinartTreeDepth(root->right);
	return 1 +( left > right ? left : right);
}
BTNode* BinaryTreeFind(BTNode* root, BTDataType x) {
	if (root == NULL) {
		return NULL;
	}
	if (root->data == x) {
		return root;
	}
	BTNode* left = BinaryTreeFind(root->left, x);
	if (left) {
		return left;
	}
	BTNode* right = BinaryTreeFind(root->right, x);
	if (right) {
		return right;
	}
	return NULL;
}
void BinaryTreeDestroy(BTNode** root) {
	if (*root == NULL) {
		return;
	}
	BinaryTreeDestroy(&(*root)->left);
	BinaryTreeDestroy(&(*root)->right);
	free(*root);
	*root = NULL;
}
void LevelOrder(BTNode* root) {

}