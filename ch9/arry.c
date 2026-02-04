#include<stdio.h>
int main (){
int n;

// 
// a = [n]

printf("enter the value of n : ");
scanf("%d",&n);
int a[n];
n = sizeof(a)/4;
for (int i = 0; i < n; i++)
{
     printf("enter the digit of a[%d] : ",i);

     scanf("%d",&a[i]);

}
for (int i = 0; i < n; i++)
{
    printf("%d",a[i]);
}

    return 0;

}