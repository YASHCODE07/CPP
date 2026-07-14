#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *next;
    Node *prev;
    
    Node(int data){
        this->data = data;
        this->next = NULL;
        this->prev = NULL;
    }
};

Node *head = NULL;

void createnode(int data){
     Node *newnode = new Node(data);
    if(head == NULL){
        head = newnode;

    }else{
        Node *temp = head;
        while(temp->next != NULL){
            temp = temp->next;
        }
        temp->next = newnode;
        newnode->prev = temp;           
    }

}

void insertatbegin(int data){
    Node *newnode = new Node(data);
    if(head == NULL){
        head = newnode;
    }else{
        newnode->next = head;
        head->prev = newnode;
        head = newnode;
    }
}
int main(){
      createnode(10);
      createnode(20);           
        createnode(30);
        createnode(40);
        createnode(50);
        insertatbegin(5);
        insertatbegin(1);
        Node *temp = head;
        while(temp != NULL){
            cout << temp->data << " ";
            temp = temp->next;
        }
}