#include<stdio.h>
int increasing(int);
int main(){
    int n;
    printf("enter the num :");
    scanf("%d",&n);
    increasing(n);
    return 0;
}
int increasing(int x){
    if (x==0)
    {   return 0;
        /* code */
    }
    increasing(x-1);
    printf("%d\n",x);

    return 0;
}
