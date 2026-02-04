#include<stdio.h>
int main(){
    int n;
    printf("enter the value : ");
    scanf("%d",&n);
   
    int mark[n];
    // n = sizeof(mark)/4;
    for (int i = 0; i < n; i++)
    {   printf("enter the value");
        scanf("%d",&mark[i]);
    }
    for (int i = 0; i < n; i++)
    {
        if ( mark[i]<35)
        {   printf("%d\n",mark[i]);
            printf("%d\n",i);
        }
        
    }
    
    
    return 0;

}