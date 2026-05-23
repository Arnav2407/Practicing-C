#include <stdio.h>
#include <math.h>
int main() {
    double num;
    double ceilValue, floorValue;

    printf("Enter a floating-point number: ");
    scanf("%lf", &num);

    ceilValue = ceil(num);
    floorValue = floor(num);

    printf("Ceiling of %.2lf = %.2lf\n", num, ceilValue);
    printf("Floor of %.2lf = %.2lf\n", num, floorValue);

    return 0;
}
