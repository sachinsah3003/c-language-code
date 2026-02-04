#include<stdio.h>
int increasing(int,int);
int main (){
    int n,x=1;
    printf("enter the num :");
    scanf("%d",&n);
    increasing(x,n);
    return 0;
}
int increasing(int x,int n){
if (x>n)
{   return 0;
    /* code */
}printf("%d\n",x);
return increasing(x+1,n);

}