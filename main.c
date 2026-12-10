#include <stdio.h>

int main() {
   double w , h, BMI;
   scanf ("%lf %lf", &w ,&h);
  BMI= w/ ((h/100.0)*(h/100.0));
  if (BMI < 18.5){
    printf ("UNDERWEIGHT\n");
  }
  else if (BMI < 24.99996){
    printf ("NORMAL\n");
  }
  else if (BMI < 30){
    printf ("OVERWEIGHT\n");}
  else {
    printf("OBESE\n");
  }
  return 0;
}