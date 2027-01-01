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
void TestBFS()
{
    char vertices[] = { 'A', 'B', 'C', 'D', 'E' };
    Graph<char, int, INT_MAX, true> graph(vertices, 5);

    graph.AddEdge('A', 'B', 1);
    graph.AddEdge('A', 'C', 1);
    graph.AddEdge('B', 'D', 1);
    graph.AddEdge('C', 'D', 1);
    graph.AddEdge('D', 'A', 1);

    std::cout << "BFS from A:\n";
    graph.BFS1('A');

    std::cout << "BFS from E:\n";
    graph.BFS1('E');

    std::cout << "BFS from X:\n";
    graph.BFS1('X');
}
void TestDFS()
{
    const char vertices[] = { 'A', 'B', 'C', 'D', 'E' };
    link::Graph<char, int, INT_MAX, true> graph(vertices, 5);

    graph.AddEdge('A', 'B', 1);
    graph.AddEdge('A', 'C', 1);
    graph.AddEdge('C', 'E', 1);
    graph.AddEdge('E', 'A', 1);
    graph.AddEdge('B', 'E', 1);

    std::cout << "DFS from A:\n";
    graph.DFS('A');

    std::cout << "\nDFS from D:\n";
    graph.DFS('D');

    std::cout << "\nDFS from X:\n";
    graph.DFS('X');
}
void TestKruskal()
{
    char vertices[] = { 'A', 'B', 'C', 'D' };
    using MatrixGraph = Graph<char, int, INT_MAX, false>;

    MatrixGraph connected(vertices, 4);
    connected.AddEdge('A', 'B', 1);
    connected.AddEdge('B', 'C', 2);
    connected.AddEdge('A', 'C', 3);
    connected.AddEdge('C', 'D', 4);

    MatrixGraph minTree(vertices, 4);
    int total = connected.Kruskal(minTree);
    std::cout << "Connected, total weight: " << total << '\n';
    minTree.Print();

    MatrixGraph disconnected(vertices, 4);
    disconnected.AddEdge('A', 'B', 1);
    disconnected.AddEdge('B', 'C', 2);
    disconnected.AddEdge('A', 'C', 3);

    std::cout << "\nDisconnected:\n";
    try {
        disconnected.Kruskal(minTree);
        std::cout << "FAIL: expected an exception\n";
    }
    catch (const std::runtime_error& e) {
        std::cout << "Caught: " << e.what() << '\n';
    }
}
int main() {
    //TestGraph();
    //TestLinkGraph();
    //TestBFS();
    //TestDFS();
    TestKruskal();
    return 0;
}