#include <stdio.h>

int main() {
  int K;
  if (scanf("%d" , & K) ;
  long long tong_tien =0;
  if (K <= 50){
    tong_tien = 1678 * K;
  } else if (K <= 100){
    tong_tien =50 * 1678 + 1734 * (K -50);
  }else if (K <= 200){
    tong_tien =50 * 1678 + 50 * 1734 + 2014 * (K - 100);
  }else if (K <= 300){
    tong_tien =50 * 1678 + 50 * 1734 + 100 * 2014 + 2536 * (K - 200);
  }else if (K <= 100){
    tong_tien =50 * 1678 + 50 * 1734 + 100 * 2014 + 100 * 2536 + 2834 * (K - 300);
  } else {
    tong_tien =50 * 1678 + 50 * 1734 + 100 * 2014 + 100 * 2536 + 100 * 2834 + 2927 * (K - 400);
  } 
    printf ( "%lld \n ", tong_tien );
  return 0;
}