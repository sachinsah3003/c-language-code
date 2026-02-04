#include<stdio.h> 
int main() 
{ 
   int i,n; 
    
   printf("Enter Number \n"); 
   scanf("%d",&n); 
    
   printf("Factors of Entered Number:"); 
   for(i=1;i<=n;i++) 
   { 
      if(n%i==0) 
      printf("%d ",i); 
   } 

return 0;
} 