// Lightbulb efficiency classification
#include <stdio.h>
int main(void) {

      double lightbulb_efficacy;
      printf("Enter lightbulb efficacy in lm/W:");
      scanf("%lf", &lightbulb_efficacy); 

       if (lightbulb_efficacy>200) {
              printf("Ultra efficient LED");
       }
       else if (lightbulb_efficacy>130) {
              printf("Highly efficient LED");
       }
       else if (lightbulb_efficacy>100) {
              printf(" efficient LED");
       }
       else if (lightbulb_efficacy>80) {
              printf(" minimum LED efficacy");
       }
       else if (lightbulb_efficacy>40) {
              printf("Moderately efficient/CFL/Fluorescents");
       }
       else if (lightbulb_efficacy>17) {
              printf("inefficient fluorescents/Halogen bulbs");
       }
       else if (lightbulb_efficacy>5) {
              printf("very inefficient/incandescents");
       }
       else {
              printf("Ultra inefficent/Pure heat");
       }
    return 0;
}
