#include <stdio.h>

int main() {
  int K;
    long long tong_tien =0;
    scanf("%d" , &K) ;
 if (K <= 50){
    tong_tien =  K * 1678;
  } else if (K <= 100){
    tong_tien =50 * 1678 + 1734 * (K -50) * 1734;
  }else if (K <= 200){
    tong_tien =50 * 1678 + 50 * 1734 + 2014 * (K - 100) * 2014;
  }else if (K <= 300){
    tong_tien =50 * 1678 + 50 * 1734 + 100 * 2014 + 2536 * (K - 200) * 2536;
  }else if (K <= 400){
    tong_tien =50 * 1678 + 50 * 1734 + 100 * 2014 + 100 * 2536 + 2834 * (K - 300) * 2834;
  } else {
    tong_tien =50 * 1678 + 50 * 1734 + 100 * 2014 + 100 * 2536 + 100 * 2834 + 2927 * (K - 400) * 2927;
  } 
    printf ( "%lld \n ", tong_tien );
  return 0;
}