#include<stdio.h>
int main(){
    int n;
    int a = 0;
    printf("enter the value");
    scanf("%d",&n);
    for (int i = 2; i <= n-1; i++)
    { if(n%i==0){
        a=1;
        break;
        
    }
        /* code */
    }if (n==1)
    { printf("not prinme num neither composite");
        /* code */
    }else if (a==0){
        printf("prime num");
    }else{printf("composite num");
    }
    
    return 0;
}