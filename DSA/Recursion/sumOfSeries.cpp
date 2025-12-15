#include <iostream>
#include <cmath>
using namespace std;

double sumOfSeries(int x)
{
    if(x == 0) return 1;

    else return (1.0 / pow(2, x)) + sumOfSeries(x - 1);
}

int main()
{
    int n;

    cin >> n;

    cout << sumOfSeries(n);

    return 0;
}
