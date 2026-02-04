#include<stdio.h>
int main (){
    int sp,cp;
    printf("enter the value of sp,cp\n");
    scanf("%d%d",&sp,&cp);
    if (sp>cp)
    {printf("the profit if :%d",sp-cp);

        /* code */
    }else{
        printf("the loss is :%d",cp-sp);
    }
    return 0;
}