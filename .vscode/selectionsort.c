#include<stdio.h>
#include<limits.h>
int main (){
    int a[7]={4,5,23,6,7,3,6};
    int n=7;
    for (int i = 0; i < n; i++)
    {
        printf("%d ",a[i]);
    }
    for (int i = 0; i < n-1; i++)
    {
        int min=INT_MAX;
        int mindex=-1;
        for (int j=i ;  j <=n-1; j++)
        {
           if (min>a[j])
           {
            min=a[j];
            mindex=j;
           }
           
        }
        int temp=a[mindex];
        a[mindex]=a[i];
        a[i]=temp;
    }
    printf("\n");
    
    for (int i = 0; i < n; i++)
    {
        printf("%d ",a[i]);

    }
    





    return 0;
}