#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node* next;
} node;

node * create(int x);
void printNodes(node* tail);
node* append(node* tail, int x);

int main()
{
    node *tail = create(1);
    tail = append(tail,2);
    printNodes(tail);
    return 0;
}

node * create(int x)
{
    node* newNode = (node*)malloc(sizeof(node));
    if(!newNode)
    {
        printf("memory allocation failed!\n");
        exit(EXIT_FAILURE);
    }
    newNode->data = x;
    newNode->next = newNode;
    return newNode;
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
    printf("linkedList: ");
    node* temp = tail->next;
    do
    {
        printf("%d ",temp->data);
        temp = temp->next;
    } while (temp != tail->next);
    printf("\n");
}