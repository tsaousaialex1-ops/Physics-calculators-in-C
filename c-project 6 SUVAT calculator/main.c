// SUVAT calculator
#include <stdio.h>
#include <math.h>
int main(void) {

double u;
double a;    
double t;

       printf("Enter u in m/s: ");
    scanf("%lf", &u);

    printf("Enter a in m/s^2: ");
    scanf("%lf", &a);

    printf("Enter t in seconds: ");
    scanf("%lf", &t);

    double v = u + a*t;
    double s = u*t + 0.5*a*pow(t,2);

    printf("Velocity:%.2f m/s\n",v);
    printf("Displacement :%.2f m\n",s);
    return 0;
}
