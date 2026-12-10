#include <stdio.h>

int main() {
  int K;
  if (scanf("%d" , & K) !=1) return 0;
  long long tong_tien =0;
  if (K <= 50){
    tong_tien = 1678LL * K;
  } else if (K <= 100){
    tong_tien =50LL * 1678 + 1734LL * (K -50);
  }else if (K <= 200){
    tong_tien =50LL * 1678 + 50LL * 1734 + 2014LL * (K - 100);
  }else if (K <= 300){
    tong_tien =50LL * 1678 + 50LL * 1734 + 100LL * 2014 + 2536LL * (K - 200);
  }else if (K <= 100){
    tong_tien =50LL * 1678 + 50LL * 1734 + 100LL * 2014 + 100LL * 2536 + 2834LL * (K - 300);
  } else {
    tong_tien =50LL * 1678 + 50LL * 1734 + 100LL * 2014 + 100LL * 2536 + 100LL * 2834 + 2927LL * (K - 400);
  } 
    printf ( "%lld \n ", tong_tien );
  return 0;
}