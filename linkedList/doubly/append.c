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
void print_nodes(node*);


int main()
{

   int n, len;
    printf("Enter the no of nodes you want to create\n");
    scanf("%d", &len);

    printf("enter the data: ");
    scanf("%d", &n);

    node *head = create_node(n);

    for (int i = 1; i < len; i++)
    {
        printf("enter the data: ");
        scanf("%d", &n);
        append_node(head, n);
    }
    printf("Your LinkedList is:\n");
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

void print_nodes(node* head)
{
    node * temp = head;

    while (temp != NULL)
    {
        printf("%d\n",temp->data);
        temp = temp->next;
    }
}