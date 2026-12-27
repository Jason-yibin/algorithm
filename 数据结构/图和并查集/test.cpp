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
void TestLinkGraph()
{
    const char vertices[] = { 'A', 'B', 'C', 'D' };

    link::Graph<char, int, INT_MAX, true> directed(vertices, 4);
    directed.AddEdge('A', 'B', 7);
    directed.AddEdge('A', 'C', 5);
    directed.AddEdge('X', 'B', 9);
    directed.AddEdge('A', 'X', 9);
    std::cout << "Directed:\n";
    directed.Print();

    link::Graph<char, int, INT_MAX, false> undirected(vertices, 4);
    undirected.AddEdge('A', 'B', 7);
    undirected.AddEdge('A', 'C', 5);
    std::cout << "\nUndirected:\n";
    undirected.Print();
}
int main() {
    //TestGraph();
    TestLinkGraph();
    return 0;
}