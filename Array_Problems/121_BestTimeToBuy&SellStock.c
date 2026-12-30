/* 
121. Best Time to Buy and Sell Stock
Solved
 */

#include <stdio.h>

int maxProfit(int* prices, int pricesSize) 
{

    int minElement = prices[0];
    int mazProfit = 0;

    for(int i = 0; i < pricesSize; i++)
    {
        if(minElement > prices[i])
        {
            minElement = prices[i];
        }

        int profit = prices[i] - minElement;

        if(profit > mazProfit)
        {
            mazProfit = profit;
        }
    }
    return mazProfit;
}

int main()
{
    int prices[] = {7, 1, 5, 3, 6, 4};
    int pricesSize = sizeof(prices) / sizeof(prices[0]);

    int result = maxProfit(prices, pricesSize);

    printf("Maximum Profit = %d\n", result);

    return 0;
}