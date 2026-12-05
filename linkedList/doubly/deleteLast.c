#include<stdio.h>
#include<stdlib.h>

typedef struct node 
{
    int data;
    struct node* prev;
    struct node* next;

}node;

node* create_node(int);
void append_node(node*, int);
void deleteAtend(node *);
void print_nodes(node*);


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
    print_nodes(head);
    deleteAtend(head);
    printf("Your LinkedList after deletion is:\n");
    print_nodes(head);
    return 0;
}

node* create_node(int x)
{
    node* new = malloc(sizeof(node));
    
    if (new == NULL)
        exit(1);

    new->data = x;
    new->prev = NULL;
    new->next = NULL;   
    return new;
}

void append_node(node* head, int x)
{
    node* new = create_node(x);
    node* temp = head;
    
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = new;
    new->prev = temp;
}

void deleteAtend(node *head)
{
    if (head == NULL)
        return;
   node* temp = head;

   while (temp->next != NULL)
   {
    temp = temp->next;
   }
    temp->prev->next = NULL;
    free(temp);
    temp = NULL;

    return;
}

void print_nodes(node* head)
{
    node * temp = head;

    while (temp != NULL)
    {
        printf("%d\n",temp->data);
        temp = temp->next;
    }
}