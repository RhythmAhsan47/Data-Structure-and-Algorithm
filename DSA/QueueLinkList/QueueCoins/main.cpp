#include <iostream>
#include "quetype.cpp"
using namespace std;

int minCoin(int coins[], int numCoins, int amount)
{
    QueType<int> amountQue;
    QueType<int> costQue;

    amountQue.Enqueue(amount);
    costQue.Enqueue(0);

    while(!amountQue.IsEmpty())
    {
        int currentAmount, currentCost;
        amountQue.Dequeue(currentAmount);
        costQue.Dequeue(currentCost);

        if(currentAmount == 0) return currentCost;

        for(int i = 0; i < numCoins; i++)
        {
            int newAmount = currentAmount - coins[i];
            if(newAmount >= 0)
            {
                amountQue.Enqueue(newAmount);
                costQue.Enqueue(currentCost + 1);
            }
        }
    }
    return -1;
}

int main()
{
    int numCoins;
    cin >> numCoins;

    int coins[numCoins];

    for(int i = 0; i < numCoins; i++)
    {
        cin >> coins[i];
    }

    int amount;
    cin >> amount;

    cout << minCoin(coins, numCoins, amount);

    return 0;
}
