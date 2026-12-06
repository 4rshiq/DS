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
node* reverseList(node*);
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
    head = reverseList(head);
    printf("Your LinkedList after reversal is:\n");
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

node* reverseList(node* head)
{
    node* temp1 = head;
    node* temp2 = temp1->next;

    temp1->next = NULL;
    temp1->prev = temp2;
    while (temp2 !=NULL)
    {
        temp2->prev = temp2->next;
        temp2->next = temp1;
        temp1= temp2;
        temp2 = temp2->prev;
    }
    head = temp1;
    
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