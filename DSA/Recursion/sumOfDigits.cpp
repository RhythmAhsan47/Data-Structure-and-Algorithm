#include <iostream>

using namespace std;

int sumOfDigits(int x)
{
    int sum = 0;

    if(x == 0) return 0;

    else return (x % 10) + sumOfDigits(x / 10);

    return sum;
}

int main()
{
    int n;
    cin >> n;
    cout << sumOfDigits(n);

    return 0;
}
