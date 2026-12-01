#pragma once
#include<iostream>
#include<queue>
#include<vector>
using namespace std;
template<class T>
struct BTNode {
	
	BTNode(T val)
		:_val(val)
		,_left(nullptr)
		,_right(nullptr)
	{

	}
	T _val;
	BTNode* _left;
	BTNode* _right;
};
BTNode<int>* CreatHuffmanTree(vector<int> arr);
class Great {
public:
	bool operator()(const BTNode<int>* a ,const BTNode<int>*b)const {
		return a->_val > b->_val;
	}
};
int CalculateWPL1(BTNode<int>* root);
int CalculateWPL2(BTNode<int>* root);