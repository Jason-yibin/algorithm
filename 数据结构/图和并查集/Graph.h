#pragma once
#include<iostream>
#include<vector>
#include<map>
#include<climits>
using namespace std;
template<class V, class W,W MAX_W=INT_MAX, bool Direction = false>
class Graph {
public:
	Graph(V* arr,size_t n) {
		for (int i = 0; i < n; i++) {
			_vertexs.push_back(arr[i]);
			_vIndexMap[arr[i]] = i;
			_matrix.push_back(vector<W>(n, MAX_W));
		}
	}
	 int GetVertexIndex(const V& v){
		 auto it=_vIndexMap.find(v);
		 if (it != _vIndexMap.end()) {
			 return it->second;
		 }
		 return -1;
	 }
	 void _AddEdge(size_t srci,size_t dsti,const W& w) {
		 _matrix[srci][dsti] = w;
		 if (!Direction) {
			 _matrix[dsti][srci] = w;
		 }
	 }
	 void AddEdge(const V& src, const V& dst, const W& w) {
		 int srci = GetVertexIndex(src);
		 int dsti = GetVertexIndex(dst);
		 if (srci == -1 || dsti == -1)
			 return;
		 _AddEdge(srci, dsti, w);

	 }
	 void Print() {
		 int n = _vertexs.size();
		 for (int i = 0; i < n; i++) {
			 for (int j = 0; j < n; j++) {
				 if (_matrix[i][j] != MAX_W)
					 cout << _matrix[i][j] << ' ';
				 else
					 cout << '#' << ' ';
			 }
			 cout << endl;
		 }
	 }
private:
	vector<V> _vertexs;
	map<V, int> _vIndexMap;
	vector<vector<W>> _matrix;

};