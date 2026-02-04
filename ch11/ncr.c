#include <stdio.h>
int fact(int n)
{
    int k = 1;
    for (int i = 1; i <= n; i++)
    {
        k = k * i;
        /* code */
    }
    return k;
}

int combi(int n, int r)
{
    int p = fact(n) / (fact(r) * fact(n - r));
    return p;
}




int main()
{
    int n;
    printf("enter the value of n");
    scanf("%d", &n);
    for (int i = 0; i <=n; i++)
    {
        for (int j = 1; j <n+1-i; j++)
        {
            printf(" ");
        }
        
        for (int j = 0; j <= i; j++)
        {
            int c= combi(i,j);
            printf("%d ",c);
        }
     printf("\n");   
    }
    
    return 0;
}