// #include <stdio.h>

// int main(){
//    int side1, side2, side3;
//    printf("Enter sides of triangle:");
//    scanf("%d%d%d",&side1,&side2,&side3);
//    if(side1 == side2 && side2 == side3)
//       printf("The Given Triangle is equilateral");
//    else if(side1 == side2 || side2 == side3 || side3 == side1)
//       printf("The given Triangle is isosceles");
//    else
//       printf("The given Triangle is scalene");  
//    return 0;
// }

#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, discriminant, root1, root2, realPart, imagPart;
    printf("Enter coefficients a, b and c: ");
    scanf("%lf %lf %lf", &a, &b, &c);
    discriminant = b * b - 4 * a * c;
    if (discriminant > 0) {
        root1 = (-b + sqrt(discriminant)) / (2 * a);
        root2 = (-b - sqrt(discriminant)) / (2 * a);
        printf("root1 = %.2lf and root2 = %.2lf\n", root1, root2);
    }
    else if (discriminant == 0) {
        root1 = root2 = -b / (2 * a);
        printf("root1 = root2 = %.2lf\n", root1);
    }
    else {
        realPart = -b / (2 * a);
        imagPart = sqrt(-discriminant) / (2 * a);
        printf("root1 = %.2lf+%.2lfi and root2 = %.2lf-%.2lfi\n", realPart, imagPart, realPart, imagPart);
    }
}