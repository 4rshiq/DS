
#include <stdio.h>
#include <stdbool.h>

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

bool isEmpty();
bool isFull();
void enqueue(int x);
int dequeue();
void peek();
void display();

int main()
{
    int choice, x;

    do
    {
        printf("\n----- QUEUE MENU -----\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");

        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter element: ");
                scanf("%d", &x);
                enqueue(x);
                break;

            case 2:
                x = dequeue();

                if (x != -1)
                    printf("Dequeued element: %d\n", x);
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 5);

    return 0;
}

bool isEmpty()
{
    return front == -1;
}

bool isFull()
{
    return (rear + 1 ) % MAX == front;
}

void enqueue(int x)
{
    if (isFull())
    {
        printf("Queue is full!\n");
        return;
    }
    
    if (isEmpty())
    {    front = 0;
        queue[++rear] = x;
        printf("%d enqueued successfully.\n", x);
        return;
    }
    rear = (rear + 1 ) % MAX;
    queue[rear] = x;
    printf("%d enqueued successfully.\n", x);
}

int dequeue()
{
    if (isEmpty())
    {
        printf("Queue is empty!\n");
        return -1;
    }

    if (front == rear)
    {    int x = queue[front];
        front = rear = -1;
        return x;
    }
    int x = queue[front];
    front = (front+1) % MAX;
    return x;
}

void peek()
{
    if (isEmpty())
    {
        printf("Queue is empty!\n");
        return;
    }

    printf("Front element: %d\n", queue[front]);
}

void display()
{
    if (isEmpty())
    {
        printf("Queue is empty!\n");
        return;
    }

    printf("Queue: ");

    int i = front;

    while (i != rear)
    {
        printf("%d ", queue[i]);
        i = (i + 1) % MAX;
    }

    printf("%d\n", queue[rear]);
}