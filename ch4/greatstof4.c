#include <stdio.h>
int main()
{
    int a, b, c,d;
    printf("enter the number");
    scanf("%d", &a);

    printf("enter the number");
    scanf("%d", &b);

    printf("enter the number");
    scanf("%d", &c);
    printf("enter the number");
    scanf("%d",&d);

    if (a>b && a>c && a>d)
    {    printf("%d is the greatest",a);
        
    }

    if (b>a && b>c && b>d)
    {    printf("%d is the greatest",b);
        
    }if (c>a && c>b && c>d)
    {   printf("%d is the greatest",c);
        
    }if (d>a && d>b && d>c)
    {   printf("%d is the greatest ",d);
        /* code */
    }
    
    

    return 0;
}