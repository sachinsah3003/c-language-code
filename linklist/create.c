#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node* next;
};
 int create(struct node*newnode){
    int k;
    printf("enter the data");
    scanf("%d",&newnode->data);
    printf("doyu wnt to contnue");
    scanf("%d",&k);


    if(k){
        newnode->next=(struct node*)malloc(sizeof(struct node));
        create(newnode->next);
    }else{
        newnode->next=NULL;
    }

    return 0;
}
void display(struct node*temp){
    while(temp!=0){
        printf("%d  ",temp->data);
        temp=temp->next;}
       
    
}


int main (){
    struct node *head, *newnode,*temp;
    head=newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    create(head);
    display(head);
    return 0;

}
  


