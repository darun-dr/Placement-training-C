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
    deleteatend();
    print();
    deleteatend();
    print();
    deleteatend();
    print();
    deleteatend();
    print();
    return 0;
}
