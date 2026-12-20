#pragma once
#include<iostream>
#include<vector>
using namespace std;

class UnionFindSet {
public:
	UnionFindSet(size_t size)
		:_ufs(size,-1)
	{}
	int FindRoot(int x) {
		int root = x;
		while (_ufs[root] >= 0)
			root = _ufs[root];
		return root;
	}
	bool Union(int x1, int x2) {
		int root1 = FindRoot(x1);
		int root2 = FindRoot(x2);
		if (root1 == root2)
			return false;
		if (root1 > root2)
			swap(root1, root2);
		_ufs[root1] += _ufs[root2];
		_ufs[root2] = root1;
		return true;
	}
	size_t Count()const {
		int cnt = 0;
		for (auto& x : _ufs) {
			if (x < 0)
				cnt++;
		}
		return cnt;
	}
private:
	vector<int> _ufs;
};