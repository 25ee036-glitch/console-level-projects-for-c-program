#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node*next;
};
struct node*head;
struct node*tail;

 

void insertatend(int value){
    struct node* newnode = malloc(sizeof(struct node*));
    newnode->data = value;
    newnode->next = NULL;
   
    tail->next = newnode;
    tail = newnode;
   
    if(head==NULL){
        head = newnode;
        tail =newnode;
        return;
    }
}
void deleteatfront(){
    head=head->next;
}


void print(){
    struct node*temp=head;
    while(temp!=NULL){
    printf("%d->",temp->data);
    temp = temp->next;
    }
    printf("\n");
}
 int main()
 {
insertatend(10);
insertatend(20);
insertatend(30);
insertatend(40);
insertatend(50);
peek();
deleteatend();
deleteatend();
        
 }