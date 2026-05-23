#include <stdio.h>
#include <math.h>   

int main() {
    double degrees, radians;
    double sine, cosine, tangent;

    printf("Enter angle in degrees: ");
    scanf("%lf", &degrees);

    radians = degrees * () / 180.0);

    sine = sin(radians);
    cosine = cos(radians);
    tangent = tan(radians);

    printf("Sine(%.2lf°) = %.4lf\n", degrees, sine);
    printf("Cosine(%.2lf°) = %.4lf\n", degrees, cosine);
    printf("Tangent(%.2lf°) = %.4lf\n", degrees, tangent);

    return 0;
}
