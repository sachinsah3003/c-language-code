#include<stdio.h>
int main(){
    int cp,sp,x,y;
    printf("enter the value of cp and sp");

    scanf("%d%d",&cp,&sp);
    if (sp>cp)
    {   x=sp-cp;
        printf("the profit is: %d",x);

    }else{
        y=cp-sp;
        printf("the loss is : %d",y);
    }
    
}