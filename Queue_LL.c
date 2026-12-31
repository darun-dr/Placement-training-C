#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node* next;
};
struct node* head;
struct node* tail;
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
void print()
{
    struct node* temp=head;
    while(temp!= NULL)
    {
     printf("%d ->",temp->data);
     temp = temp->next; 
    }
    printf("\n");
    free(temp);
}
int main() {
    insertatend(10);
    print();
    insertatend(20);
    print();
    insertatend(30);
    print();
    insertatend(40);
    print();
    insertatend(50);
    print();
    deleteatfront();
    print();
    deleteatfront();
    print();
    deleteatfront();
    print();
    deleteatfront();
    print();
    return 0;
}
