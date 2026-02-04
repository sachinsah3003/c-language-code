#include<stdio.h>
int main(){
int count=0;
int a[]={34,23,51,14,54,65,30,67,56};
for (int i = 0; i < 9; i++)
{
    if (a[i]>45)
    {
        count++;
    }
    
}



printf("%d",count);


    return 0;
}