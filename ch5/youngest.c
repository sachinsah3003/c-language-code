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
    if (a<b)
    { if (a<c)
    { printf("%d is smallest",a);
        /* code */
    }
    if (c<a)
    { printf("%d is smallest",c);

        /* code */
    }
    
        /* code */
    }else{
        if (b<c)
        {printf("%d is smallest",b);
            /* code */
        }
        if(c<b){
            printf("%d is smallest",c);
        }

    }
    return 0;
}
    