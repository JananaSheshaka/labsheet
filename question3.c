#include <stdio.h>

int main(){

    int number1;
    int number2;

    printf("Enter First number: ");
    scanf("%d", &number1);
    printf("Enter Second number: ");
    scanf("%d", &number2);

    int sum = number1+number2;

    printf("%d",sum);

    return 0;
}