#include <stdio.h>

int main() {
   long long  n,i ,s =0;
  scanf ("%lld", &n);
  for (i = 1; i<= n; i++){
    s =s + 1;
  }
   printf ("%lld", s);
  return 0;
}