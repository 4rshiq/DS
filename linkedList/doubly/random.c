#include<stdio.h>
#include<stdlib.h>

typedef struct node 
{
    int data;
    struct node* prev;
    struct node* next;

}node;

node* create_node(int);
node* prepend_node(node*, int);
void append_node(node*, int);
node *insert_node(node *, int , int );
void print_nodes(node*);


int main()
{
    int n = 1, len=5,pos,x;

    node *head = create_node(n);

    for (int i = 2; i < len; i++)
    {
        n = i;
        append_node(head, n);
    }
    printf("Your LinkedList is:\n");
    print_nodes(head);
    
    printf("Enter position: ");
    scanf("%d", &pos);
    
    printf("Enter value to insert: ");
    scanf("%d", &x);
    
    head = insert_node(head, pos, x);
    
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

node* prepend_node(node* head, int x)
{
    node* new = create_node(x);
    new->next = head;
    if(head != NULL)
        head->prev = new;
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

node *insert_node(node *head, int pos, int x)
{
    if (pos < 1)
    {
        printf("Invalid position\n");
        return head;
    }

    if (pos == 1)
    {
        return prepend_node(head, x);
    }

    if (head == NULL)
    {
        printf("Invalid position\n");
        return head;
    }

    node *temp = head;

    while (pos > 2)
    {
        if (temp->next == NULL)
        {
            printf("Invalid position\n");
            return head;
        }

        temp = temp->next;
        pos--;
    }

    node *new_node = create_node(x);

    new_node->next = temp->next;
    new_node->prev = temp;
    temp->next = new_node;
    temp->next->prev = new_node;

    return head;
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