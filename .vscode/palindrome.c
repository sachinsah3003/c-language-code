#include<stdio.h>
int main (){
    int n,remainder ;
    printf("enter");
    scanf("%d",&n);
    int reverse =0 ;
    int original=n;
    while (n>0)
    {
        reverse=reverse*10;
        remainder =n%10;
        reverse=reverse+remainder;
        n=n/10;
    }
    if (reverse==original  )
    {
       printf("palindrome");
    }
    else{
        printf("not palindrome");
    }







    return 0;
}