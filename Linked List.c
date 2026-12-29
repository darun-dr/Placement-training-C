#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node* next;
};
struct node* head;
struct node* tail;
void insertatfront(int value){
    struct node* newnode = malloc(sizeof(struct node));
    newnode->data =value;
    newnode->next = NULL;
    if(head == NULL)
    {
        head=newnode;
        tail=newnode;
        return;
    }
    newnode->next = head;
    head = newnode;
}
void insertatend(int value){
    struct node* newnode = malloc(sizeof(struct node));
    newnode->data =value;
    newnode->next = NULL;
    if(tail == NULL)
    {
        head=newnode;
        tail=newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}
void deleteatfront(){
    if(head==NULL)
    return;
    head=head->next;
}
void deleteatend(){
    if(tail == NULL)
    return;
    struct node*temp =head;
    while(temp->next !=tail)
    {
        temp=temp->next;
    }
    temp->next=NULL;
    tail=temp;
}
void insertspecific(int value, int position){
    struct node* newnode = malloc(sizeof(struct node));
    newnode->data =value;
    newnode->next = NULL;
    struct node*temp =head;
    struct node*pos;
    int j=1;
    while(position!=j){
        pos=temp;
        temp=temp->next;
        j++;
    }
    pos->next=newnode;
    newnode->next=temp;
}
void deletespecific(int position){
    struct node*temp =head;
    struct node*pos;
    int j=1;
    while(position!=j){
        pos=temp;
        temp=temp->next;
        j++;
    }
    temp = temp->next;
    pos->next = temp;
}
void print()
{
    struct node* temp=head;
    while(temp!= NULL)
    {
     printf("%d ->",temp->data);
     temp = temp->next; 
    }
    printf("\n");
}
int main() {
    deleteatfront();
    deleteatend();
    insertatfront(10);
    insertatfront(20);
    insertatend(25);
    insertatend(15);
    print();
    insertspecific(50,3);
    print();
    deleteatfront();
    deleteatend();
    print();
    deletespecific(2);
    print();
    insertspecific(50,3);
    print();
    return 0;
}