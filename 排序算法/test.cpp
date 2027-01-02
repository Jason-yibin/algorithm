#include"Sort.h"
void TestInsertSort()
{
    vector<int> arr = { 9, 1, 2, 5, 7, 4, 8, 6, 3, 5, 0, -2 };

    InsertSort(arr);

    for (auto e : arr)
    {
        cout << e << " ";
    }
    cout << endl;
}
void TestBubbleSort()
{
    vector<int> arr = { 9, 1, 2, 5, 7, 4, 8, 6, 3, 5, 0, -2 };

    BubbleSort(arr);

    for (auto e : arr)
    {
        cout << e << " ";
    }
    cout << endl;
}
void TestSelectSort()
{
    vector<int> arr = { 9, 1, 2, 5, 7, 4, 8, 6, 3, 5, 0, -2 };

    SelectSort(arr);

    for (auto e : arr)
    {
        cout << e << " ";
    }
    cout << endl;
}
void TestShellSort()
{
    vector<int> arr = { 9, 1, 2, 5, 7, 4, 8, 6, 3, 5, 0, -2 };

    ShellSort(arr);

    for (auto e : arr)
    {
        cout << e << " ";
    }
    cout << endl;
}
void TestQuickSort()
{
    vector<int> arr = { 9, 1, 2, 5, 7, 4, 8, 6, 3, 5, 0, -2 };

    QuickSort(arr, 0, arr.size() - 1);

    for (auto e : arr)
    {
        cout << e << " ";
    }
    cout << endl;
}
int main() {
    //TestInsertSort();
    //TestBubbleSort();
    //TestSelectSort();
    //TestShellSort();
    TestQuickSort();
    return 0;
}