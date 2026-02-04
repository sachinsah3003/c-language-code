#include<stdio.h>
int main (){
    int a=1;
    int b=1;
    int n;
    int sum=0;
    printf("enter the value of n :");
    scanf("%d",&n);
    for (int i = 1; i <= n; i++)
    {   sum = a+b;
        a=b;
        b=sum;
       printf("%d ",sum);
    }

    
    return 0;
}