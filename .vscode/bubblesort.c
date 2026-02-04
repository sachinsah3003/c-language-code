#include<stdio.h>
int main(){

int n=6;    
int a[]={4,3,5,2,7,8},j,i;
for ( i = 0; i < n; i++)
{
    printf("%d\t",a[i]);
}
printf("\n");

for ( i = 0; i < n-1; i++)
{
    for ( j = 0; j < n-1-i; j++)
    {
        if (a[j]>a[j+1])
        {
            int temp = a[j];
            a[j]=a[j+1];
            a[j+1]=temp;
        }
      
        
    } 
   
}

for ( j = 0; j< n; j++)
{
    printf("%d\t",a[j]);
}



    return 0;
}