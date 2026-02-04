#include<stdio.h>
int main(){
    int n;
     
    for (int  i = 1; i <=3; i++)
    {
        for (int j = 1; j <= 3; j++)
        {
            if (i==j)
            {
                printf("*");
            }else{
                printf(" ");
            }
            
        } for (int k = 1; k <= 2; k++)
        {
            if (i+k==3)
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