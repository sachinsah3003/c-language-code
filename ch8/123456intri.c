
// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int r,c;
 printf("enter");
 scanf("%d%d",&r,&c);
  int a=1;
 for(int i=1;i<=r;i++){
    
     for(int j=1;j<=i;j++){
         printf("%d ",a);
         a++;
     }
     printf("\n");
 }
    return 0;
}