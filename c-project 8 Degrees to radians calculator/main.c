// Degrees to radians calculator
#include <stdio.h>
#include <math.h>
int main(void) {

    double pi=3.14159265358979323846;
    double angle;
    printf("Enter angle in degrees:");
    scanf("%lf",&angle);
    double radians=(pi*angle)/180.0;
            printf("Angle in Radians: %.3lf\n",radians);
    
    
    return 0;
}
