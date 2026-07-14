#include <iostream>   // Standard input-output library
#include <stdlib.h>  // Standard library for memory allocation
using namespace std;
// Structure definition for a linked list node
struct Node {
    int data;
    struct Node* next;
};

// Function to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to add a node at the end of the linked list
void addAtEnd(struct Node* &head, int newData) {
    // struct Node* newNode = createNode(newData);
    // struct Node* temp=head;
     
    // while(temp->next != NULL){
    //     temp=temp->next;
    // } temp->next= newNode;
    if (head == NULL) {
        head = createNode(newData);
        return;
    }

  //  Recursive call to reach the last node
    addAtEnd((head->next), newData);
}

int main() {
    // Creating the linked list with initial nodes
    struct Node* head = createNode(10);
    head->next = createNode(20);
    head->next->next = createNode(30);
    head->next->next->next = createNode(30);

    addAtEnd(head, 40);  // Adding a node at the end with value 40

    // Traversing and printing the linked list
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");

    return 0;
}