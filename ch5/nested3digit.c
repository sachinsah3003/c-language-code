#include <stdio.h>
int main()
{
    int a, b, c;
    printf("enter the number");
    scanf("%d", &a);

    printf("enter the number");
    scanf("%d", &b);

    printf("enter the number");
    scanf("%d", &c);
    if (a>b)
    { if (a>c)
    { printf("%d is greatest",a);
        /* code */
    }
    if (c>a)
    { printf("%d is largest",c);
        /* code */
    }
    
        /* code */
    }else{
        if (b>c)
        { printf("%d is the largest",b);
            /* code */
        }
        if(c>b){
            printf("%d is largest",c);
        }
        
    }
    return 0;
}
    