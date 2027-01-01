// Decay constant calculator
#include <stdio.h>
#include <math.h>
int main(void) {

double t_half;
printf("Enter half life in seconds:");
scanf("%lf",&t_half);

    double lambda = log(2)/t_half;
    printf("Decay constant: %.2e\n",lambda);
    
    return 0;
}
