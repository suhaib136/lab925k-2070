#include <stdio.h>

       
void calcValue(float *price, int *copies, float *value, int n);


void applyDiscount(float *value, int *copies, int n);

int main() {
    float price[5];
    int copies[5];
    float value[5]; 

    printf("Enter price and number of copies for 5 books:\n");
    for (int i = 0; i < 5; i++) {
        printf("Book %d price: ", i + 1);
        scanf("%f", &price[i]);
        printf("Book %d copies: ", i + 1);
        scanf("%d", &copies[i]);
    }

   
    calcValue(price, copies, value, 5);

    
    applyDiscount(value, copies, 5);

    
    printf("\n--- Final Book Values After Discount ---\n");
    for (int i = 0; i < 5; i++) {
        printf("Book %d: %.2f\n", i + 1, value[i]);
    }

    return 0;
}

void calcValue(float *price, int *copies, float *value, int n) {
    for (int i = 0; i < n; i++) {
        *(value + i) = (*(price + i)) * (*(copies + i));
    }
}

void applyDiscount(float *value, int *copies, int n) {
    for (int i = 0; i < n; i++) {
        if (*(copies + i) < 3) {
           
        }
        else if (*(copies + i) >= 3 && *(copies + i) <= 5) {
            *(value + i) = *(value + i) * 0.9; 
        }
        else if (*(copies + i) > 5) {
            *(value + i) = *(value + i) * 0.8;  
        }
    }
}
