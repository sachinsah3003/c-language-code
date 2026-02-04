#include<stdio.h>
int main(){
    int n;
    printf("enter");
    scanf("%d",&n);
    for (int i = 1; i <= n; i++)
    {   int a=2;
        for (int j = 0; j <= n; j++)
        { printf("%d ",a);
            a=a+2;
            
        }
        printf("\n");
    }
    return 0;
    
}