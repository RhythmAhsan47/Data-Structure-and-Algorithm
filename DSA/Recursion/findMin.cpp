#include <iostream>

using namespace std;

int findMin(int a[], int size)
{
    if(size == 1) return a[0];

    int minVal = findMin(a, size - 1);
    return (a[size - 1] < minVal) ? a[size - 1] : minVal;
}

int main()
{
    int sz;
    cin >> sz;
    int arr[sz];

    for(int i = 0; i < sz; i++)
    {
        cin >> arr[i];
    }

    cout << findMin(arr, sz);

    return 0;
}
