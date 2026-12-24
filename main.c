#include <stdio.h>

int main() {
   int n ;
  if (scanf ("%d",&n) !=1 ){
    return 0;
  }
  if (n<2){
    printf ("NO\n");
    return 0;
  }
   int la_so_nguyen_to =1;
   for ( int i=2; i*i <= n ; i++){
     if (n % i ==0){
        la_so_nguyen_to =0 ;
       break;
     }
   }
      if (la_so_nguyen_to ==1){
       printf ("YES\n");
     } else {
       printf ("NO\n");
     
   }
  return 0;
}