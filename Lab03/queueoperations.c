
#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void enqueue()
{
    int value;

    if(rear == MAX - 1)
        printf("Queue is Full\n");
    else
    {
        printf("Enter value: ");
        scanf("%d", &value);

        if(front == -1)
            front = 0;

        queue[++rear] = value;
    }
}

void dequeue()
{
    if(front == -1 || front > rear)
        printf("Queue is Empty\n");
    else
    {
        printf("Deleted: %d\n", queue[front]);
        front++;

        if(front > rear)
            front = rear = -1;
    }
}

void display()
{
    int i;

    if(front == -1)
        printf("Queue is Empty\n");
    else
    {
        printf("Queue elements: ");
        for(i = front; i <= rear; i++)
            printf("%d ", queue[i]);

        printf("\n");
    }
}

int main()
{
    int ch;

    do
    {
        printf("\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &ch);

        if(ch == 1)
            enqueue();
        else if(ch == 2)
            dequeue();
        else if(ch == 3)
            display();

    } while(ch != 4);

    return 0;
}
