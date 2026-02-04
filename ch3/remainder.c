#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter the value of a,b\n");
    scanf("%d%d",&a,&b);
    c = a%b;
    printf("remainder : %d",c);
    return 0;

}