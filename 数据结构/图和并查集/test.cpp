#include"Graph.h"
#include"UnionFindSet.h"
void TestGraph()
{
    char vertices[] = { 'A', 'C', 'B' };

    Graph<char, int, INT_MAX, true> directed(vertices, 3);
    directed.AddEdge('A', 'B', 7);
    std::cout << "Directed graph:\n";
    directed.Print();

    Graph<char, int, INT_MAX, false> undirected(vertices, 3);
    undirected.AddEdge('A', 'B', 7);
    std::cout << "\nUndirected graph:\n";
    undirected.Print();
}
int main() {
    TestGraph();
    return 0;
}