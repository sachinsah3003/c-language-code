#include<stdio.h>

    int greeting(int);
    int main(){
        int n;
        printf("enter n");
        scanf("%d",&n);
        greeting(n);
        return 0;
}
    int greeting(int x){
        if (x==0)
        {
            return 0;
        }
        printf("good morning\n");
        return greeting(x-1);
    }

