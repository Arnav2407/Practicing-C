#include<stdio.h>
int main(){
    // double num1, num2, num3;
    // printf("Enter three numbers: ");
    // scanf("%lf %lf %lf", &num1, &num2, &num3);

    // if (num1 >= num2 && num1 >= num3)
    //     printf("%.2lf is the largest number.\n", num1);
    // else if (num2 >= num1 && num2 >= num3)
    //     printf("%.2lf is the largest number.\n", num2);
    // else
    //     printf("%.2lf is the largest number.\n", num3);
    // return 0;
    int year;
    printf("Enter a year: ");
    scanf("%d", &year);

    if (year % 400 == 0) {
        printf("%d is a leap year.\n", year);
    } else if (year % 100 == 0) {
        printf("%d is not a leap year.\n", year);
    } else if (year % 4 == 0) {
        printf("%d is a leap year.\n");
        
}
}
