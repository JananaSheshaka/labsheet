#include <stdio.h>

int main(){
    float mathematics;
    float science;
    float english;

    printf("Enter Mathematics Mark: ");
    scanf("%f", &mathematics);
    printf("Enter Science Mark: ");
    scanf("%f", &science);
    printf("Enter English Mark: ");
    scanf("%f", &english);

    printf("Mathematics Mark: %.2f\n", mathematics);
    printf("Science Mark: %.2f\n", science);
    printf("English Mark: %.2f\n", english);

    float total = mathematics+science+english;
    float average = total/3;

    printf("Total Marks: %.2f\n", total);
    printf("Average: %.2f\n", average);

    return 0;
}
