#include<stdio.h>
int reverse(int);
int main (){
    int n;
    printf("enter the number n : ");
    scanf("%d",&n);
    reverse(n);
    return 0;
}
int reverse(int x){
    if (x==0)
    {
        return 0;
    }
    printf("%d\n",x);
    reverse(x-1);
    return 0;
}