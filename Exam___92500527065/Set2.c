#include<stdio.h>
#include<conio.h>


int queue[SIZE];
int front = -1, rear = -1;

void insert()
{
    int x;

    if(rear == SIZE - 1)
        printf("Queue Overfllow");
    else
    {
        printf("Enter value: ");
        scanf("%d" , &x);

        if(front == -1)
            front = 0;

        rear++;
        queue[rear] = x;
    }
}

void delete()
{
    if(front == -1)
        printf("Queue Unfollow);
    else
    {
        printf("Deleted elemnet = %d", queue[front]);
        front++;

        if(front > rear)
        {
            front = -1;
            rear = -1;
        }
    }
}

void display()
{
    int i;

    if(front == -1)
        printf("Queue is Empty");
    else
    {
        printf("Oueue element are:\n");

        for(i = front; i <= rear; i++)
            printf("%d",queue[i]);
    }
}
