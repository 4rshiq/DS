#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
} node;

node *front = NULL, *rear = NULL;

node *create_node(int);
bool isEmpty();
void enqueue(int);
int dequeue();
void printQueue();
void peek();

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
            printQueue();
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

node *create_node(int x)
{
    node *new = malloc(sizeof(node));
    if (new == NULL)
    {
        printf("Queue is Full\n");
        exit(1);
    }
    new->data = x;
    new->next = NULL;
    return new;
}

void printQueue()
{
    if (isEmpty())
    {
        printf("Queue is empty!\n");
        return;
    }
    node *temp = front;
    printf("your Queue is: ");
    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
}

void enqueue(int x)
{
    node *new = create_node(x);
    if (front == NULL && rear == NULL)
    {
        front = rear = new;
        printf("%d was enqueued",rear->data);
        return;
    }
    rear->next = new;
    rear = new;
    printf("%d was enqueued",rear->data);
}

int dequeue()
{
    if (isEmpty())
    {
        printf("Queue is empty!\n");
        return -1;
    }
    if (front == rear)
    {
        int val = front->data;
        free(front);
        front = rear = NULL;
        return val;
    }
    node *temp = front;
    int val = temp->data;
    front = front->next;
    free(temp);
    temp = NULL;
    return val;
}

bool isEmpty()
{
    return front == NULL;
}

void peek()
{
    if (isEmpty())
    {
        printf("Queue is empty!\n");
        return;
    }
    printf("front element: %d", front->data);
}