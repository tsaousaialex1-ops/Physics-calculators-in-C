// Star classification calculator
#include <stdio.h>
int main(void) {

       double star_temperature;
       printf("Enter star temperature in kelvin:");
       scanf("%lf",&star_temperature);

       if (star_temperature>25000.0) {
              printf("O type star");
                     }

       else if (star_temperature>11000.0) {
              printf("B type star");
              
       }
       else if (star_temperature>7500.0) {
              printf("A type star");
       }       

       else if (star_temperature>6000.0) {
              printf("F type star"); 
       }

       else if (star_temperature>5000.0) {
              printf("G type star");
       }

       else if (star_temperature>3500.0) {
              printf("K type star");
       }
       else if (star_temperature>2000.0) {
              printf("M type star");
       }

       else {
              printf("Brown dwarf/not a star");
       }
    return 0;
}
