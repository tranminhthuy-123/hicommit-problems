#include <stdio.h>

int main() {
 int d, m, y;
  int maxDay;
  scanf ("%d %d %d" ,&d ,&m, &y);
  if ( m < 1 || m > 12 || d < 1 || y <= 0 ){
    printf ("INVALID");
  }  else {
    int maxDay;
   if (m == 2){
     if (y % 400 == 0 || ( y % 4 == 0 && y % 100 != 0)){
       maxDay =29;
     } else {
       maxDay =28;
     }
  } else if (m==4 || m==6 || m ==9 ||m ==11){
    maxDay =30;
  }else {
    maxDay =31;
  }
    if (d <= maxDay){
      printf ("VALID");
    } else {
      printf ("INVALID");
    }
}
  return 0;
}