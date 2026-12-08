#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

void enqueue(int id)
{
    if((rear + 1) % SIZE == front)
        printf("Queue Overflow\n");
    else
    {
        if(front == -1)
            front = 0;
        rear = (rear + 1) % SIZE;
        queue[rear] = id;
        printf("Packet added\n");
    }
}

void dequeue()
{
    if(front == -1)
        printf("Queue Underflow\n");
    else
    {
        printf("Transmitted Packet: %d\n", queue[front]);
        if(front == rear)
            front = rear = -1;
        else
            front = (front + 1) % SIZE;
    }
}

void display()
{
    int i;
    if(front == -1)
        printf("Queue is empty\n");
    else
    {
        printf("Packets: ");
        i = front;
        while(1)
        {
            printf("%d ", queue[i]);
            if(i == rear)
                break;
            i = (i + 1) % SIZE;
        }
        printf("\n");
    }
}

void count()
{
    int total;
    if(front == -1)
        total = 0;
    else
        total = (rear - front + SIZE) % SIZE + 1;

    printf("Total waiting packets: %d\n", total);
}

int main()
{
    int choice, id;
    while(1)
    {
        printf("\n1.Enqueue\n2.Dequeue\n3.Display\n4.Count\n5.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter Packet ID: ");
                scanf("%d", &id);
                enqueue(id);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                count();
                break;
            case 5:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}
