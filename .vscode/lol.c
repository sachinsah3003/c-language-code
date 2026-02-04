#include<stdio.h>
int main(){
    int n;
    printf("enter the value of n :");
    scanf("%d",&n);
    int a[n];
     printf("enter value of array");
     for (int i = 0; i < n; i++)
     {
        scanf("%d",&a[i]);
     }
     for (int i = 0; i < n; i++)
     {
        printf("%d ",a[i]);
     }
     printf("\n");
     for (int i = 0; i < n-1; i++)
     {
        for (int j = 0; j < n-i-1; j++)
        {
            if (a[j]>a[j+1])
            {
                int count=a[j];
                a[j]=a[j+1];
                a[j+1]=count;
            }
            
        }
        
     }
     for (int j = 0; j < n; j++)
     {
        printf("%d ",a[j]);
     }
     
     





    return 0;
}