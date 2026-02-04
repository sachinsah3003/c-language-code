#include<stdio.h>
#include<conio.h>
int main (){
    int n;
  int a;
  printf("eneter :- ");
  scanf("%d",&a);
    scanf("%d",&n);
    int i=1;
    while (i<=n)
    { printf("%d\n",a);
        i++;
       a=a+8;
    }

    getch();
    return 0;
    
}#