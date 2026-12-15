
#include <stdio.h>
#include <stdbool.h>

#define MAX 5

int deque[MAX];
int front = -1, rear = -1;

bool isEmpty();
bool isFull();
void enqueueFront(int x);
void enqueueRear(int x);
int dequeueFront();
int dequeueRear();
void peekFront();
void peekRear();
void display();

int main()
{
    int choice, x;

    do
    {
        printf("\n----- DEQUE MENU -----\n");
        printf("1. Enqueue Front\n");
        printf("2. Enqueue Rear\n");
        printf("3. Dequeue Front\n");
        printf("4. Dequeue Rear\n");
        printf("5. Peek Front\n");
        printf("6. Peek Rear\n");
        printf("7. Display\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");

        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter element: ");
                scanf("%d", &x);
                enqueueFront(x);
                break;

            case 2:
                printf("Enter element: ");
                scanf("%d", &x);
                enqueueRear(x);
                break;

            case 3:
                x = dequeueFront();
                if (x != -1)
                    printf("Deleted element: %d\n", x);
                break;

            case 4:
                x = dequeueRear();
                if (x != -1)
                    printf("Deleted element: %d\n", x);
                break;

            case 5:
                peekFront();
                break;

            case 6:
                peekRear();
                break;

            case 7:
                display();
                break;

            case 8:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 8);

    return 0;
}

bool isEmpty()
{
    return front == -1;
}

bool isFull()
{
    return (rear + 1) % MAX == front;
}

void enqueueFront(int x)
{
    if (isFull())
    {
        printf("Deque is full!\n");
        return;
    }

    if (isEmpty())
    {
        front = rear = 0;
    }
    else
    {
        front = (front - 1 + MAX) % MAX;
    }

    deque[front] = x;
    printf("%d inserted at front.\n", x);
}

void enqueueRear(int x)
{
    if (isFull())
    {
        printf("Deque is full!\n");
        return;
    }

    if (isEmpty())
    {
        front = rear = 0;
    }
    else
    {
        rear = (rear + 1) % MAX;
    }

    deque[rear] = x;
    printf("%d inserted at rear.\n", x);
}

int dequeueFront()
{
    if (isEmpty())
    {
        printf("Deque is empty!\n");
        return -1;
    }

    int x = deque[front];

    if (front == rear)
    {
        front = rear = -1;
    }
    else
    {
        front = (front + 1) % MAX;
    }

    return x;
}

int dequeueRear()
{
    if (isEmpty())
    {
        printf("Deque is empty!\n");
        return -1;
    }

    int x = deque[rear];

    if (front == rear)
    {
        front = rear = -1;
    }
    else
    {
        rear = (rear - 1 + MAX) % MAX;
    }

    return x;
}

void peekFront()
{
    if (isEmpty())
    {
        printf("Deque is empty!\n");
        return;
    }

    printf("Front element: %d\n", deque[front]);
}

void peekRear()
{
    if (isEmpty())
    {
        printf("Deque is empty!\n");
        return;
    }

    printf("Rear element: %d\n", deque[rear]);
}

void display()
{
    if (isEmpty())
    {
        printf("Deque is empty!\n");
        return;
    }

    printf("Deque: ");

    int i = front;

    while (i != rear)
    {
        printf("%d ", deque[i]);
        i = (i + 1) % MAX;
    }

    printf("%d\n", deque[rear]);
}
