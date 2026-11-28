#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
} node;

node *create_node(int);
void print_node(node *);
void append_node(node *, int);
node* deleteAtBeg(node *);
node* delete_at(node*,int);

int main()
{
    int n = 1, len=5,pos;

    node *head = create_node(n);

    for (int i = 2; i < len; i++)
    {
        n = i;
        append_node(head, n);
    }
    printf("Your LinkedList is:\n");
    print_node(head);
    
    printf("Enter the positon you want to delete: ");
    scanf("%d",&pos);

    head = delete_at(head,pos);

    printf("Your LinkedList after deletion is:\n");
    print_node(head);
    
 return 0; 
}

node *create_node(int x)
{
    node *new = malloc(sizeof(node));
    if (new == NULL)
    {
        exit(1);
    }
    new->data = x;
    new->next = NULL;
    return new;
}

void print_node(node *head)
{
    node *temp = head;
    while (temp != NULL)
    {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}

void append_node(node *head, int x)
{
    node *new = create_node(x);
    node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = new;
}

node* deleteAtBeg(node *head)
{
    if (head == NULL)
    {    printf("the list is already empty");
        return NULL;
    }
    node *temp = head;
    head = head->next;
    free(temp);
    temp = NULL;

    return head;
}

node* delete_at(node* head,int pos)
{
    if (pos < 1)
    {
        printf("Invalid position\n");
        return head;
    }

    if (pos == 1)
    {
        return deleteAtBeg(head);
    }

    if (head == NULL)
    {
        printf("Invalid position\n");
        return head;
    }

    node *temp = head;
    node *temp2;

    while (pos > 1)
    {
        if (temp->next == NULL)
        {
            printf("Invalid position\n");
            return head;
        }

        temp2 =temp;
        temp = temp->next;
        pos--;
    }
    temp2->next = temp->next;
    temp->next = NULL;
    free(temp);
    temp = NULL;

    return head;
}