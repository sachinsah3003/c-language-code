#include<stdio.h>
int main(){
int a[]={2,3,4,5,2};
int sum = 1;
for (int i = 0; i < 5; i++)
{
sum=sum*a[i];

}
printf("%d",sum);




    return 0;
}