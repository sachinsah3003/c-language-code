#include<stdio.h>
int main(){
    int n;
    printf("enter the value : ");
    scanf("%d",&n);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n-i; j++)
        { printf(" ");
            
        }
        int a=65;
        for (int j = 1; j <= i; j++)
        {
            printf("%c",a);
            a=a+1;
        }
        
        printf("\n");
    }
    return 0;
}