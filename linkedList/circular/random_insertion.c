
#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node* next;
} node;

node* create(int x);
void printNodes(node* tail);
node* prepend(node* tail, int x);
node* append(node* tail, int x);
node* randomInsertion(node* tail, int pos, int x);

int main()
{
    int x, pos;

    node* tail = create(2);

    tail = prepend(tail, 1);
    printNodes(tail);

    printf("Enter the value of new node: ");
    scanf("%d", &x);

    printf("Which position would you like to insert the new node at? ");
    scanf("%d", &pos);

    tail = randomInsertion(tail, pos, x);

    printNodes(tail);

    return 0;
}

node* create(int x)
{
    node* newNode = (node*)malloc(sizeof(node));

    if (!newNode)
    {
        printf("Memory allocation failed!\n");
        exit(EXIT_FAILURE);
    }

    newNode->data = x;
    newNode->next = newNode;

    return newNode;
}

node* prepend(node* tail, int x)
{
    node* temp = create(x);

    if (tail == NULL)
        return temp;

    temp->next = tail->next;
    tail->next = temp;

    return tail;
}

node* append(node* tail, int x)
{
    node* temp = create(x);

    if (tail == NULL)
        return temp;

    temp->next = tail->next;
    tail->next = temp;

    return temp;
}

void printNodes(node* tail)
{
    if (tail == NULL)
    {
        printf("Linked list is empty!\n");
        return;
    }

    printf("LinkedList: ");

    node* temp = tail->next;

    do
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    while (temp != tail->next);

    printf("\n");
}

node* randomInsertion(node* tail, int pos, int x)
{
    if (pos < 1)
    {
        printf("Invalid position!\n");
        return tail;
    }

    if (pos == 1)
        return prepend(tail, x);

    if (tail == NULL)
    {
        printf("Invalid position!\n");
        return tail;
    }

    node* temp = tail->next;

    while (pos > 2)
    {
        if (temp == tail)
        {
            printf("Invalid index!\n");
            return tail;
        }

        temp = temp->next;
        pos--;
    }

    if (temp == tail)
        return append(tail, x);

    node* new = create(x);

    new->next = temp->next;
    temp->next = new;

    return tail;
}
