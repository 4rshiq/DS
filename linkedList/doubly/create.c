#include<stdio.h>
#include<stdlib.h>

typedef struct node 
{
    int data;
    struct node* prev;
    struct node* next;

}node;

node* create_node(int);
void print_nodes(node* head);

int main()
{

    int n;
    printf("Enter data: ");
    scanf("%d",&n);
    node* head = create_node(n);
    printf("Your linkList is: ");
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

void print_nodes(node* head)
{
    node * temp = head;

    while (temp != NULL)
    {
        printf("%d\n",temp->data);
        temp = temp->next;
    }
}