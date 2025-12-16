#include <stdio.h>


void applyDiscount(float *prices, float *total)
{
    int i;
    *total = 0;  

    for(i = 0; i < 5; i++)
    {
        if(prices[i] < 1000)
        {
            prices[i] = prices[i] - (prices[i] * 0.10);  
        }
        else if(prices[i] >= 1000 && prices[i] <= 5000)
        {
            prices[i] = prices[i] - (prices[i] * 0.15);  
        }
        else if(prices[i] > 5000)
        {
            prices[i] = prices[i] - (prices[i] * 0.25);  
        }

        *total = *total + prices[i]; 
    }
}

int main()
{
    float prices[5];  
    float total;
    int i;

    printf("Enter prices of 5 products:\n");
    for(i = 0; i < 5; i++)
    {
        printf("Product %d price: ", i + 1);
        scanf("%f", &prices[i]);
    }

    applyDiscount(prices, &total);  

    
    printf("\nTotal amount after discounts = %.2f\n", total);

    return 0;
}
