#include<stdio.h>
int main(){
    int n;
     
    for (int  i = 1; i <=3; i++)
    {
        for (int j = 1; j <= 2; j++)
        {
            if (i==j)
            {
                printf("*");
            }else{
                printf(" ");
            }
            
        } for (int k = 1; k <= 1; k++)
        {
            if (i==k)
            {
                printf("*");
            }else{
                printf(" ");
            }
            
        }
        
        printf("\n");
    }
    return 0;
}