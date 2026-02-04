// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int r,c;
 printf("enter");
 scanf("%d%d",&r,&c);
 for(int i=1;i<=r;i++){
     for(int i=1;i<=c;i++){
         printf("*");
     }printf("\n");
 }
    return 0;
}