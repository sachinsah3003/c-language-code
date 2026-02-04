#include<stdio.h>
int fact(int x){
    int a=1;
    for (int i = 1; i <= x; i++)
    {
        a=a*i;

    }
    return a;
}



int main(){
int sum,n;
printf("enter the value of n");
scanf("%d",&n);
sum=0;
for (int i = 1; i <= n; i++)
{
   sum=sum+fact(i);
}
printf("%d",sum);

return 0;

}