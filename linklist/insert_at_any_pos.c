#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

// Function to create a new node
struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*) malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

// Insert at any position (position starts from 1)
void insertAtPosition(int value, int position) {
    struct Node* newNode = createNode(value);

    // CASE 1: Insert at beginning
    if (position == 1) {
        newNode->next = head;
        head = newNode;
        return;
    }

    struct Node* temp = head;
    int i;

    // Move temp to (position-1)th node
    for (i = 1; i < position - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    // If position is out of range
    if (temp == NULL) {
        printf("Position out of range!\n");
        return;
    }

    // Insert node
    newNode->next = temp->next;
    temp->next = newNode;
}

// Display function
void display() {
    struct Node* temp = head;
    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    insertAtPosition(10, 1);  // 10
    insertAtPosition(20, 1);  // 20 -> 10
    insertAtPosition(30, 2);  // 20 -> 30 -> 10
    insertAtPosition(40, 4);  // 20 -> 30 -> 10 -> 40 (end)
    insertAtPosition(50, 10); // Invalid

    display();

    return 0;
}
