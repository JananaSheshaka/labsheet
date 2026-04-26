#include <stdio.h>

int main(){

    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number % 5 == 0 && number % 11 == 0){
        printf("The number is divisible by both 5 and 11.\n");
    }else if(number % 5 == 0 || number % 11 == 0) {
        printf("The number is divisible by only one of them.\n");
    }else {
        printf("The number is not divisible by 5 or 11.\n");
    }

    return 0;
    
}