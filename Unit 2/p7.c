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
    return -1;
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num <= 1) {
        printf("No prime factor / common divisor greater than 1 exists.\n");
        return 0;
    }

    for (int i = num; i >= 2; i--) {
        if (num % i == 0) {
            push(i);
        }
    }

    printf("Smallest common divisor (smallest prime factor): %d\n", pop());

    return 0;
}
