#include<stdio.h>
int main (){
int a[]={12,23,34,45,56,67,78,89,90};
int sumeven=0;
int sumodd=0;
for (int i = 0; i <9; i++)
{
   if (a[i]%2==0)
   {
    sumeven=sumeven+a[i];

   }else{sumodd=sumodd+a[i];
}
   
}printf("%d\n",sumeven);
printf("%d\n",sumodd);
printf("%d",sumeven-sumodd);




    return 0;

}