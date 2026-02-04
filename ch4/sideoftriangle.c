#include <stdio.h>
int main()
{
    int a, b, c;
    printf("enter the 1st side ");
    scanf("%d", &a);

    printf("enter the 2nd side ");
    scanf("%d", &b);

    printf("enter the 3rd side");
    scanf("%d", &c);
    if ((a+b)>c && (b+c)>a && (c+a>b))
    {    printf("yes it can be triangle");
        
    }else{printf("it is not a triangle");
    }

    // if (b>a && b>c)
    // {    printf("%d is the greatest",b);
        
    // }if (c>a && c>b)
    // {   printf("%d is the greatest",c);
        
    // }
    

    return 0;
}