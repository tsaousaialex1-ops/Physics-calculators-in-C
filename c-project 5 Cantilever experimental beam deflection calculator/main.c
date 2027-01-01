// Cantilever experimental beam deflection calculator
#include <stdio.h>
int main(void) {

       double load;
       double initial_reading=15.00f;
       double measured_reading;

       printf("Enter Load in Newtons:");
       scanf("%lf",&load);

       printf("Enter measured reading in mm:");
       scanf("%lf",&measured_reading); 

       double beam_deflection = initial_reading - measured_reading;
       printf("Load: %lf N\n",load);
       printf("Beam deflection: %lf mm\n",beam_deflection);
    return 0;
}
