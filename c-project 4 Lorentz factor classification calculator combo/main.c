//Lorentz factor classification calculator combo
#include <stdio.h>
#include <math.h>
int main(void) {

       double v;
       double c = 299792458.0;
       printf("Enter velocity in m/s : ");
       scanf("%lf",&v);

       double gamma = 1/sqrt(1-(pow(v,2)/pow(c,2)));
       printf("Lorentz factor:%.8e\n", gamma);

       if (gamma>1000000000) {
              printf("Surreal changes in mass/time dilation/inf");
       }
       else if (gamma>50000) {
              printf("extremely significant changes in mass and time dilation");
       }
       else if (gamma>1000) {
              printf("dramatically significant");
       }
       else if (gamma>100) {
              printf("highly significant");
       }
       else if (gamma>6) {
              printf("significant");
       }
       else if (gamma>1.50) {
              printf("moderately significant");
       }
       else if (gamma>1.001) {
              printf("Very insignificant");
       }
       else if (gamma>1.000001) {
              printf("extremely insignificant");
       }
       else {
              printf("dramatically insignificant/undetectable");
       }
       
     
    return 0;
}
