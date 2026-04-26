#include <stdio.h>

int main(){

    float totalPurchase;

    printf("Enter Total Purchase: ");
    scanf("%f", &totalPurchase);

    if (totalPurchase>5000)
    {
        float discount = totalPurchase * 10/100;
        float finalBillAmount = totalPurchase - discount;
        
        printf("Total Purchase: %.2f\n", totalPurchase);
        printf("Final bill Amount: %.2f", finalBillAmount);
    }else {
        printf("Final bill Amount: %.2f", totalPurchase);
    }

    return 0;
    
}