#include <stdio.h>

int main() {
   int n ,x;
  int duong =0, am =0, khong =0;
  scanf ("%d", &n);
  for (int i=1; i<= n;i++){
    scanf ("%d", &x);
    if (x>0){
      duong ++;
    }else if (x<0){
      am++;
    }else {
      khong ++;
    }
  }
  printf ("%d %d %d", duong, am, khong);
  return 0;
}