#include <iostream>
#include "pqtype.cpp"
using namespace std;

int main()
{
    PQType<int> pQ(15);

    cout << (pQ.IsEmpty() ? "Queue is Empty" : "Queue is not Empty") << endl;

    int items[] = {4, 9, 2, 7, 3, 11, 17, 0, 5, 1};

    for(int i: items)
    {
        pQ.Enqueue(i);
    }

    cout << (pQ.IsEmpty() ? "Queue is Empty" : "Queue is not Empty") << endl;

    int dVal;
    pQ.Dequeue(dVal);
    cout << dVal << endl;

    pQ.Dequeue(dVal);
    cout << dVal << endl;

    int N, K;
    cin >> N >> K;
    PQType<int> candies(N);

    for(int i = 0; i < N; i++)
    {
        int x;
        cin >> x;
        candies.Enqueue(x);
    }

    int totalCandies = 0;
    for(int i = 0; i < K; i++)
    {
        int maxCandy;
        candies.Dequeue(maxCandy);
        totalCandies += maxCandy;
        candies.Enqueue(maxCandy / 2);
    }

    cout << totalCandies << endl;

    return 0;
}
