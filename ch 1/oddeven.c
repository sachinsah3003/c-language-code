#include <stdio.h>
int main(){
    int i,n,esum=0,osum=0;
    printf("enter the value\n");
    scanf("%d",&n);
    
    
         for(i=1;i<=n;i++){
        if (i%2==0){

        esum=esum+i;
    }
        else{
         osum=osum+i;
    }

    }
       
    
    printf("esum : %d\n",esum);
    
   
    printf("osum : %d",osum);
    return 0;
}