#include <stdio.h>
int factorial(int);


int main (){

    int n,fact;
    printf("enter the number n : ");
    scanf("%d",&n);
    fact = factorial(n);

    printf("%d",fact);
    return 0;

}
 int factorial(int x){
  if(x==1){
    return 1;
}else{
    return x*factorial(x-1);
}
 }