#include"Huffman.h"
BTNode<int>* CreatHuffmanTree(vector<int> arr) {
	if (arr.empty()) {
		return nullptr;
	}
	priority_queue<BTNode<int>*,vector<BTNode<int>*>,Great> q;
	int n = arr.size();
	for (auto& v : arr) {
		q.push(new BTNode<int>(v));
	}
	while (--n) {
		BTNode<int>* left = q.top();
		q.pop();
		BTNode<int>* right = q.top();
		q.pop();
		BTNode<int>* parent = new BTNode<int>(left->_val + right->_val);
		parent->_left = left;
		parent->_right = right;
		q.push(parent);
	}
	return q.top();
}
int CalculateWPL1(BTNode<int>* root) {
	if (root == nullptr) {
		return 0;
	}
	if (root->_left == nullptr && root->_right == nullptr) {
		return 0;
	}
	return root->_val + CalculateWPL1(root->_left) + CalculateWPL1(root->_right);
}
int _CalculateWPL2(BTNode<int>* root, int deep) {
	if (root == nullptr) {
		return 0;
	}
	if (root->_left == nullptr && root->_right == nullptr) {
		return root->_val * deep;
	}
	return _CalculateWPL2(root->_left, deep + 1) + _CalculateWPL2(root->_right, deep + 1);
}
int CalculateWPL2(BTNode<int>* root) {
	return _CalculateWPL2(root, 0);
}