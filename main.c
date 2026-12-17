#include <stdio.h>

int main() {
  double gpa, min;
  int abs;
  scanf("%lf %lf %d",&gpa,&min,&abs);
  // dieu kien chan uu tien kiem tra truoc
  if (abs > 3){
    printf ("FAIL_ATTENDANCE\n");
  }else if (min < 4.0){
    printf ("FAIL_SUBJECT\n");}
  // neu vuot dieu kien chan thi phan loai
   else if (gpa >= 8.0 && min >=7.0){
    printf ("EXCELLENT\n");
  } else if (gpa >= 6.5 && min >= 5.0 ){
    printf ("GOOD\n");
  }else if ( gpa >= 5.0 && min >=4.0 ){
    printf ("PASS\n");
  }else {
    printf ("FAIL\n");
  }
  
  return 0;
}