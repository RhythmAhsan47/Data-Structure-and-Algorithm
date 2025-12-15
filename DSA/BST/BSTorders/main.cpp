#include <iostream>
#include "binarysearchtree.cpp"
using namespace std;

void PrintBestOrder(int arr[], int start, int end)
{
    if(start > end) return;
    int mid = (start + end) / 2;
    cout << arr[mid] << " ";
    PrintBestOrder(arr, start, mid - 1);
    PrintBestOrder(arr, mid + 1, end);
}

int main()
{

    TreeType<int> tree;

    cout << (tree.IsEmpty() ? "Tree is Empty" : "Tree is not Empty") << endl;

    int items[] = {4, 9, 2, 7, 3, 11, 17, 0, 5, 1};

    for(int i: items)
        tree.InsertItem(i);

    cout << (tree.IsEmpty() ? "Tree is Empty" : "Tree is not Empty") << endl;

    cout << tree.LengthIs() << endl;

    int val;
    bool found;

    val = 9;
    tree.RetrieveItem(val, found);
    cout << (found ? "Item is found" : "Item is not found") << endl;

    val = 13;
    tree.RetrieveItem(val, found);
    cout << (found ? "Item is found" : "Item is not found") << endl;

    cout << "InOrder...." << endl;
    tree.ResetTree(IN_ORDER);
    bool f1 = false;
    while(!f1)
    {
        tree.GetNextItem(val, IN_ORDER, f1);
        cout << val << " ";
    }
    cout << endl;

    cout << "PreOrder...." << endl;
    tree.ResetTree(PRE_ORDER);
    bool f2 = false;
    while(!f2)
    {
        tree.GetNextItem(val, PRE_ORDER, f2);
        cout << val << " ";
    }
    cout << endl;

    cout << "PostOrder...." << endl;
    tree.ResetTree(POST_ORDER);
    bool f3 = false;
    while(!f3)
    {
        tree.GetNextItem(val, POST_ORDER, f3);
        cout << val << " ";
    }
    cout << endl;

    tree.MakeEmpty();
    cout << (tree.IsEmpty() ? "Tree is Empty" : "Tree is not Empty") << endl;

    int s[] = {11, 9, 4, 2, 7, 3, 17, 0, 5, 1};
    int sz = sizeof(s) / sizeof(s[0]);

    for(int i = 0; i < sz - 1; i++)
    {
        for(int j = 0; j < sz - i - 1; j++)
        {
            if(s[j] > s[j + 1])
            {
                int temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }
    PrintBestOrder(s, 0, sz - 1);
    cout << endl;

    return 0;
}
