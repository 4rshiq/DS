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
void deleteLast(node *);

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
    
    deleteLast(head);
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

void deleteLast(node *head)
{
    if (head== NULL)
    {
        printf("the list is already empty");
        return;
    }
    else if (head->next == NULL)
    {
        free(head);
        head = NULL;
        return;
    }
    
    
    node* temp = head;
    node* temp2;
   while (temp->next != NULL)
   {
       temp2 = temp;
        temp = temp->next;
   }
   temp2->next = NULL;
   free(temp);
   temp = NULL;
}