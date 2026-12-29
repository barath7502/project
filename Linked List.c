#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head;
struct node *tail;

void insertFront(int value) {

    struct node *newnode = malloc(sizeof(struct node *));
    newnode->data = value;
    newnode->next = NULL;
    
    if (head==NULL){
        head = newnode;
        tail = newnode;
        return;
    }

    newnode->next = head;
    head = newnode;
}

void insertEnd(int value) {

    struct node *newnode = malloc(sizeof(struct node *));
    newnode->data = value;
    newnode->next = NULL;
    
    if (tail==NULL){
        head = newnode;
        tail = newnode;
        return;
    }


    tail->next = newnode;
    tail = newnode;
}

void deleteFront() { 
    
    head = head->next; 
}

void deleteEnd() {

    struct node *temp = head;
    while (temp->next != tail)
        temp = temp->next;
    temp->next = NULL;
}

void insertSpecific(int value , int  position){
    
    struct node *newnode = malloc(sizeof(struct node *));
    newnode->data = value;
    newnode->next = NULL;
    
    struct node *temp = head;
    struct node *pos ;
    int j = 1;
    while(j!=position){
        pos = temp;   
        temp = temp->next;
        j++;
    }
    pos->next = newnode;
    newnode->next = temp;
	 
}

void deleteSpecific(int position){
    
    struct node *temp = head;
    struct node *pos ;
    int j = 1;
    while(j!=position){
        pos = temp;   
        temp = temp->next;
        j++;
    }
    temp = temp->next;
    pos->next = temp;
    
}

void print() {

    struct node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() { 
    
    insertFront(10);
    insertFront(20);
    insertEnd(25);
    insertEnd(15);
    insertSpecific(40,2);
    print();
    deleteSpecific(2);
    print();
    return 0; 
   
   }
