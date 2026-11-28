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
node* reverse(node* );

int main()
{
    int n = 1, len=5;

    node *head = create_node(n);

    for (int i = 2; i < len; i++)
    {
        n = i;
        append_node(head, n);
    }
    printf("Your LinkedList is:\n");
    print_node(head);
    
    head = reverse(head);
    printf("Your LinkedList after reversal is:\n");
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

node* reverse(node* head)
{
    if (head == NULL)
        return NULL;

    node* current = head;
    node* prev = NULL;
    node* next = head->next;

    while (next != NULL)
    {
        current->next = prev;
        prev = current;
        current = next;
        next = next->next;
    }

    current->next = prev;
    return current;
}