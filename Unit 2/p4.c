#include <stdio.h>

int stack[10];
int top = -1;

void push(int n)
{
    top++;
    stack[top] = n;
}

int pop()
{
    int v;
    v = stack[top];
    top--;
    return v;
}

void main()
{
    int n, i, val, fact = 1;

    printf("Enter number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
        push(i);

    for(i = 1; i <= n; i++)
    {
        val = pop();
        fact = fact * val;
    }

    printf("Factorial = %d", fact);
}


