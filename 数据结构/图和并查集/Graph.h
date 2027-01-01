#pragma once
#include<iostream>
#include<vector>
#include<map>
#include<set>
#include<climits>
#include<queue>
#include"UnionFindSet.h"
#include <stdexcept>
using namespace std;
template<class W>
struct Edge {
	int _srci;
	int _dsti;
	W _w;
	Edge(int srci, int dsti, W w)
		:_srci(srci)
		, _dsti(dsti)
		, _w(w)
	{
	}
	bool operator>(const Edge& e)const {
		return _w > e._w;
	}
};
template<class V, class W,W MAX_W=INT_MAX, bool Direction = false>
class Graph {
	using Edge = ::Edge<W>;
	using Self = Graph<V, W, MAX_W, Direction>;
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
	 void BFS(const V& v) {
		 int n = _vertexs.size();
		 queue<V> q1;
		 set<V> visited;
		 q1.push(v);
		 visited.insert(v);
		 while (!q1.empty()) {
			 int srci = GetVertexIndex(q1.front());
			 if (srci == -1)
				 return;
			 for (size_t i = 0; i < n; i++) {
				 if (_matrix[srci][i] != MAX_W && visited.find(_vertexs[i]) == visited.end()) {
					 q1.push(_vertexs[i]);
					 visited.insert(_vertexs[i]);
				 }
			 }
			 cout << q1.front() << endl;
			 q1.pop();
		 }
	 }
	 void BFS1(const V& v) {
		 int n = _vertexs.size();
		 queue<V> q1;
		 set<V> visited;
		 q1.push(v);
		 visited.insert(v);
		 while (!q1.empty()) {
			 int cnt = q1.size();
			 while (cnt--) {
				 int srci = GetVertexIndex(q1.front());
				 if (srci == -1)
					 return;
				 for (size_t i = 0; i < n; i++) {
					 if (_matrix[srci][i] != MAX_W && visited.find(_vertexs[i]) == visited.end()) {
						 q1.push(_vertexs[i]);
						 visited.insert(_vertexs[i]);
					 }
				 }
				 cout << q1.front();
				 q1.pop();
			 }
			 cout << endl;
		 }
	 }
	 W Kruskal(Self& minTree) {
		 W ret = 0;
		 priority_queue<Edge,vector<Edge>, greater<Edge>> q;
		 int n = _vertexs.size();
		 for (int i = 0; i < n; i++) {
			 for (int j = 0; j < i; j++) {
				 if (_matrix[i][j] != MAX_W) {
					 q.push(Edge(i, j, _matrix[i][j]));
				 }
			 }
		 }
		 minTree = Self(_vertexs.data(), _vertexs.size());
		 UnionFindSet findset(_vertexs.size());
		 int selectedEdges=0;
		 while (!q.empty()) {
			 Edge e = q.top();
			 if (findset.Union(e._srci, e._dsti)) {
				 minTree._AddEdge(e._srci, e._dsti, e._w);
				 ret += e._w;
				 selectedEdges++;
			 }
			 q.pop();
		 }
		 if (n > 0 && selectedEdges < n - 1) {
			 throw std::runtime_error("图不连通，无法生成最小生成树");
		 }
		 return ret;
	 }
private:
	vector<V> _vertexs;
	map<V, int> _vIndexMap;
	vector<vector<W>> _matrix;

};
namespace link {
	template<class W>
	struct LinkEdge
	{
		int _srcIndex;
		int _dstIndex;
		W _w;
		LinkEdge<W>* _next;
		LinkEdge(const W& w)
			:_next(nullptr)
			,_w(w)
			,_srcIndex(-1)
			,_dstIndex(-1)
		{}
	};
	template<class V, class W, W MAX_W = INT_MAX, bool Direction = false>
	class Graph {
		typedef LinkEdge<W>* Edge;
	public:
		Graph(const V* arr, size_t n) {
			for (size_t i = 0; i < n; i++) {
				_vertexs.push_back(arr[i]);
				_vIndexMap[arr[i]] = i;
			}
			_linkTable.resize(n, nullptr);
		}
		int GetVertexIndex(const V& v) {
			auto it = _vIndexMap.find(v);
			if (it != _vIndexMap.end()) {
				return it->second;
			}
			return -1;
		}
		void AddEdge(const V& src,const V& dst,const W& w) {
			int srci = GetVertexIndex(src);
			int dsti = GetVertexIndex(dst);
			if (dsti == -1 || srci == -1)
				return;
			Edge edge = new LinkEdge<W>(w);
			edge->_srcIndex = srci;
			edge->_dstIndex = dsti;
			edge->_next = _linkTable[srci];
			_linkTable[srci] = edge;
			if (!Direction) {
				Edge edge1 = new LinkEdge<W>(w);
				edge1->_dstIndex = srci;
				edge1->_srcIndex = dsti;
				edge1->_next = _linkTable[dsti];
				_linkTable[dsti] = edge1;
			}
		}
		void Print() {
			int n = _vertexs.size();
			for (size_t i = 0; i < n; i++) {
				Edge edge = _linkTable[i];
				while (edge) {
					cout << _vertexs[edge->_srcIndex] << "->" << _vertexs[edge->_dstIndex] << endl;
					edge = edge->_next;
				}
			}
		}
		void _DFS(vector<bool>& visited, int index) {
			if (visited[index])
				return;
			cout << _vertexs[index] << endl;
			visited[index] = true;
			Edge edge=_linkTable[index];
			while (edge) {
				int i = edge->_dstIndex;
				edge=edge->_next;
				_DFS(visited, i);
			}
		}
		void DFS(const V& v) {
			int srci = GetVertexIndex(v);
			if (srci == -1)
				return;
			int n = _vertexs.size();
			vector<bool> visited(n, false);
			_DFS(visited, srci);
			for (size_t i = 0; i < n; i++) {
				if (!visited[i])
					_DFS(visited, i);
			}
		}
		
	private:
		vector<V> _vertexs;
		map<V, int> _vIndexMap;
		vector<LinkEdge<W>*> _linkTable;
	};
}