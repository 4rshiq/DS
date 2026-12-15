
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
} Node;

Node *front = NULL;
Node *rear = NULL;

bool isEmpty();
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
    return front == NULL;
}

void enqueueFront(int x)
{
    Node *newNode = malloc(sizeof(Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    newNode->data = x;
    newNode->prev = NULL;
    newNode->next = front;

    if (isEmpty())
    {
        front = rear = newNode;
    }
    else
    {
        front->prev = newNode;
        front = newNode;
    }

    printf("%d inserted at front.\n", x);
}

void enqueueRear(int x)
{
    Node *newNode = malloc(sizeof(Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    newNode->data = x;
    newNode->next = NULL;
    newNode->prev = rear;

    if (isEmpty())
    {
        front = rear = newNode;
    }
    else
    {
        rear->next = newNode;
        rear = newNode;
    }

    printf("%d inserted at rear.\n", x);
}

int dequeueFront()
{
    if (isEmpty())
    {
        printf("Deque is empty!\n");
        return -1;
    }

    Node *temp = front;
    int x = temp->data;

    if (front == rear)
    {
        front = rear = NULL;
    }
    else
    {
        front = front->next;
        front->prev = NULL;
    }

    free(temp);
    return x;
}

int dequeueRear()
{
    if (isEmpty())
    {
        printf("Deque is empty!\n");
        return -1;
    }

    Node *temp = rear;
    int x = temp->data;

    if (front == rear)
    {
        front = rear = NULL;
    }
    else
    {
        rear = rear->prev;
        rear->next = NULL;
    }

    free(temp);
    return x;
}

void peekFront()
{
    if (isEmpty())
    {
        printf("Deque is empty!\n");
        return;
    }

    printf("Front element: %d\n", front->data);
}

void peekRear()
{
    if (isEmpty())
    {
        printf("Deque is empty!\n");
        return;
    }

    printf("Rear element: %d\n", rear->data);
}

void display()
{
    if (isEmpty())
    {
        printf("Deque is empty!\n");
        return;
    }

    Node *temp = front;

    printf("Deque: ");

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}
