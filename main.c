#include <stdio.h>

int main() {
  long long n;
  if (scanf("%lld",&n)!= 1){
    return 0;
  }
   int tong = 0;
  while (n > 0){
    tong += n % 10 ;
    n/= 10;
  }
   printf ( "%d\n", tong );
  return 0;
}