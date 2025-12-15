#include <iostream>
#include "quetype.cpp"
using namespace std;

void generateBin(int n)
{
    QueType<string> q(100);
    q.Enqueue("1");

    for(int i = 1; i <= n; i++)
    {
        string s;
        q.Dequeue(s);
        cout << s << endl;

        q.Enqueue(s + "0");
        q.Enqueue(s + "1");
    }
}

int main()
{

    QueType<int> myQue(5);
    int val;

    cout << (myQue.IsEmpty() ? "Queue is Empty" : "Queue is not Empty") << endl;

    myQue.Enqueue(5);
    myQue.Enqueue(7);
    myQue.Enqueue(4);
    myQue.Enqueue(2);

    cout << (myQue.IsEmpty() ? "Queue is Empty" : "Queue is not Empty") << endl;

    cout << (myQue.IsFull() ? "Queue is Full" : "Queue is not Full") << endl;

    myQue.Enqueue(6);

    QueType<int> tmp(5);
    while(!myQue.IsEmpty())
    {
        myQue.Dequeue(val);
        cout << val << " ";
        tmp.Enqueue(val);
    }
    while(!tmp.IsEmpty())
    {
        tmp.Dequeue(val);
        myQue.Enqueue(val);
    }
    cout << endl;

    cout << (myQue.IsFull() ? "Queue is Full" : "Queue is not Full") << endl;

    try{
        myQue.Enqueue(8);
    }
    catch(FullQueue)
    {
        cout << "Queue Overflow";
    }

    myQue.Dequeue(val);
    myQue.Dequeue(val);

    cout << endl;

    while(!myQue.IsEmpty())
    {
        myQue.Dequeue(val);
        cout << val << " ";
        tmp.Enqueue(val);
    }
    while(!tmp.IsEmpty())
    {
        tmp.Dequeue(val);
        myQue.Enqueue(val);
    }
    cout << endl;

    myQue.Dequeue(val);
    myQue.Dequeue(val);
    myQue.Dequeue(val);

    cout << (myQue.IsEmpty() ? "Queue is Empty" : "Queue is not Empty") << endl;

    try{
        myQue.Dequeue(val);
    }
    catch(EmptyQueue)
    {
        cout << "Queue Underflow";
    }

    cout << endl;

    int num;
    cin >> num;
    generateBin(num);

    return 0;
}
