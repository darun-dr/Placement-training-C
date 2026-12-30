#include <stdio.h>
#define max 5
int stack[max];
int top = -1;
void push(int value) {
    if (top == max - 1)
        return;
    else {
        top++;
        stack[top] = value;
    }
}
void pop() {
    if (top == -1)
        return;
    else
        top--;
}
void peek(){
    printf("%d\n",stack[top]);
}
void print(){
    int i;
    for(i=0;i<=top;i++){
        printf("%d ",stack[i]);
    }
    printf("\n");
}
int main() {
    push(10);
    push(20);
    push(30);
    print();
    peek();
    pop();   
    pop();
    peek();
    print(); 
    return 0;
}