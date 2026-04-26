#include <stdio.h>

int main(){

    float celsius;

    printf("Enter temperature (celsius)"); 
    scanf("%f", &celsius);

    float fahrenheit = (celsius*9/5)+32;

    printf("Celsius: %.2f = Fahrenheit: %.2f", celsius, fahrenheit);

    return 0;
}