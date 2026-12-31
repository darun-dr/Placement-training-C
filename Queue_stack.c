#include <stdio.h>
#include <stdlib.h>
#define max 100

int stack1[max], stack2[max];
int top1 = -1, top2 = -1;

void push(int value) {
    if (top1 == max - 1)
        return;
    else {
        printf("Pushed : %d\n", value);
        stack1[++top1] = value;
    }
}

void call() {

    while (top1 > -1)
        stack2[++top2] = stack1[top1--];
}

void pop() {
    if (top2 == -1)
        call();
    if (top2 == -1) {
        printf("Pop - No Data\n");
        return;
    } else {
        printf("Popped : %d\n", stack2[top2]);
        top2--;
    }
}

void peek() {
    if (top2 == -1)
        call();
    if (top2 == -1) {
        printf("Empty\n");
        return;
    }

    printf("Peek: %d\n", stack2[top2]);
}

void print() {
    int i;
    call();
    for (i = top2; i >= 0; i--) {
        printf("%d  ", stack2[i]);
    }
    printf("\n");
}

int main(void) {
    push(20);
    push(30);
    push(40);
    push(50);
    push(60);
    pop();
    peek();
    pop();
    print();
    push(30);
    peek();
    pop();
    print();
    return 0;
}