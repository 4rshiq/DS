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

node* deleteBeg(node* tail);
node* deleteLast(node* tail);
node* randomDeletion(node* tail, int pos);

int main()
{
    node* tail = create(10);

    tail = append(tail, 20);
    tail = append(tail, 30);
    tail = append(tail, 40);
    tail = append(tail, 50);

    printf("Original list:\n");
    printNodes(tail);

    int pos;

    printf("\nEnter position to delete: ");
    scanf("%d", &pos);

    tail = randomDeletion(tail, pos);

    printf("\nUpdated list:\n");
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


node* deleteBeg(node* tail)
{
    if (tail == NULL)
        return NULL;

    node* temp = tail->next;

    if (temp == tail)
    {
        free(tail);
        return NULL;
    }

    tail->next = temp->next;
    free(temp);

    return tail;
}

node* deleteLast(node* tail)
{
    if (tail == NULL)
        return NULL;

    if (tail->next == tail)
    {
        free(tail);
        return NULL;
    }

    node* temp = tail->next;

    while (temp->next != tail)
        temp = temp->next;

    temp->next = tail->next;
    free(tail);

    return temp;
}

node* randomDeletion(node* tail, int pos)
{
    if (tail == NULL || pos < 1)
    {
        printf("Invalid position!\n");
        return tail;
    }

    if (pos == 1)
        return deleteBeg(tail);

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

    if (temp->next == tail)
        return deleteLast(tail);

    node* del = temp->next;

    temp->next = del->next;
    free(del);

    return tail;
}
