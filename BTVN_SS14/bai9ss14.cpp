#include <stdio.h>
#include <math.h>

int ucln(int a, int b){
   while(b != 0){
      int r = a % b;
      a = b;
      b = r;
   }
   return a;
}

int main(){
   int a, b;
   printf("Nhap vao so thu nhat: ");
   scanf("%d", &a);
   printf("Nhap vao so thu hai: ");
   scanf("%d", &b);
   int r = ucln(a, b);
   printf("Uoc chung lon nhat la: %d", r);
   return 0;
}