#include<stdio.h>
int main(){
    int n;
    printf("enter the value");
    scanf("%d",&n);
    int sum = 0;
    int r = 0;
    
    while(n>0){
        sum = sum + (n%10);
        r = r*10;
        r = r + (n%10);
        n = n/10;

        
        
    }
    printf("%d\n%d",r,sum);
    return 0;
    
}