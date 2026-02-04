#include <stdio.h>
#include <stdlib.h>



struct Node {
    int data;
    struct Node* next;
};

struct Node* deleteFirst(struct Node* head) {
    if (head == NULL) {
        printf("List is empty!\n");
        return head;
    }

    struct Node* temp = head;
    head = head->next;
    free(temp);

    return head;
}
