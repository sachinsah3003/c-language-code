#include<stdio.h>
int main(){
int n;
printf("enter");
scanf("%d",&n);
if ( n%5==0 || n%3==0 )
{ if (n%15!=0)
{ printf(" yes it is not divisible by 15 but divisivle by 3 or 5");
    /* code */
}else{
    printf("number is divisible by 15");
}

    /* code */
}else{
    printf(" not divisible by 5,3");
}
return 0;
}



