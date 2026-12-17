#include <stdio.h>

int main() {
  double gpa, min;
  int abs;
  scanf("%lf %lf %d",&gpa,&min,&abs);
  // dieu kien chan uu tien kiem tra truoc
  if (abs > 3){
    printf ("FAIL_ATTENDACE\n");
  }else if (min < 4.0){
    printf ("FAIL_SUBJECT");}
  // neu vuot dieu kien chan thi phan loai
  
  
  return 0;
}