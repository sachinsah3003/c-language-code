#include<stdio.h>
int sum(int,int);
int main (){
    int n;
    printf("enter the number n : ");
    scanf("%d",&n);
    sum(n,0);
   
    return 0;
}
int sum(int x,int p){
   
    if (x==0)
    { printf("%d",p);
        return 0;
    }
    p=p+x;
    sum(x-1,p);
    return 0;
}