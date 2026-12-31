#include <stdio.h>
#define max 100

int top=-1;
int first=0;
int queue[max];
void enqueue(int value){
    if(top==max-1)
    	return;
    else 
    	queue[++top]=value;
}
void dequeue(){
    if(first>top){
       printf("Queue is Empty\n");
       return;
    }
    first++;
}
void peek(){
    if(first>top)
    {
        printf("Queue is Empty\n");
        return;
    }
    printf("%d\n",queue[first]);
}
void print(){
    int i;
    if(first>top)
    {
        printf("Queue is Empty\n");
        return;
    }
    for(i=first;i<=top;i++){
        printf("%d ",queue[i]);
    }
    printf("\n");
}
int main() {
    enqueue(10);
    enqueue(20);
    //enqueue(30);
    //enqueue(40);
    print();
    peek();
    dequeue();
    peek();
    dequeue();
    peek();
    print();
    return 0;
}
