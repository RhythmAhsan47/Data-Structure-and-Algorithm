#include <iostream>
#include "stacktype.cpp"

using namespace std;

template <class ItemType>
void printStack(StackType<ItemType> stk)
{
    while(!stk.IsEmpty())
    {
        cout << stk.Top() << " ";
        stk.Pop();
    }
    cout << endl;
}

template <class ItemType>
void PushBot(StackType<ItemType>& stk, ItemType item)
{
    StackType<int> tmp;
    while(!stk.IsEmpty())
    {
        tmp.Push(stk.Top());
        stk.Pop();
    }
    stk.Push(item);

    while(!tmp.IsEmpty())
    {
        stk.Push(tmp.Top());
        tmp.Pop();
    }
}

bool isBalanced(string exp)
{
    StackType<char> stk;

    try{
        for(char ch: exp){
            if(ch == '('){
                stk.Push(ch);
               }
            else if(ch == ')'){
                if(stk.IsEmpty()) return false;
                stk.Pop();
               }
        }
    }catch(FullStack)
    {
        return false;
    }

    return stk.IsEmpty();
}

int main()
{
    StackType<int> myStack;

    cout << (myStack.IsEmpty() ? "Stack is Empty" : "Stack is not Empty") << endl;

    int arr[] = {5, 7, 4, 2};
    int len = sizeof(arr) / sizeof(arr[0]);

    for(int i = len - 1; i >= 0; i--)
    {
        myStack.Push(arr[i]);
    }

    cout << (myStack.IsEmpty() ? "Stack is Empty" : "Stack is not Empty") << endl;
    cout << (myStack.IsFull() ? "Stack is Full" : "Stack is not Full") << endl;

    printStack(myStack);

    PushBot(myStack, 3);
    printStack(myStack);
    cout << endl;

    cout << (myStack.IsFull() ? "Stack is Full" : "Stack is not Full") << endl;

    myStack.Pop();
    myStack.Pop();

    cout << myStack.Top() << endl;

    string s1 = "()";
    string s2 = "(())()(()())()";
    string s3 = "(())()((()";
    string s4 = "(())))((()";
    cout << ((isBalanced(s1)) ? "Balanced" : "Not Balanced") << endl;
    cout << ((isBalanced(s2)) ? "Balanced" : "Not Balanced") << endl;
    cout << ((isBalanced(s3)) ? "Balanced" : "Not Balanced") << endl;
    cout << ((isBalanced(s4)) ? "Balanced" : "Not Balanced") << endl;

    return 0;
}
