#include <stdio.h>

#define MAX 100

int stack[MAX];
int top = -1;

void push(int val) {
    if (top < MAX - 1) {
        stack[++top] = val;
    }
}

int pop() {
    if (top >= 0) {
        return stack[top--];
    }
    return 0;
}

int main() {
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    push(a);
    push(b);

    while (1) {
        int val2 = pop();
        int val1 = pop();

        if (val2 == 0) {
            printf("GCD: %d\n", val1);
            break;
        }

        push(val2);
        push(val1 % val2);
    }

    return 0;
}
