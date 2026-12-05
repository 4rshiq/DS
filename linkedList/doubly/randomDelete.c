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
node* deleteAtBeg(node *);
node* deleteNode_at(node *,int );
void print_nodes(node*);


int main()
{
    int n = 1, len=5, pos;

    node *head = create_node(n);

    for (int i = 2; i < len; i++)
    {
        n = i;
        append_node(head, n);
    }
    printf("Your LinkedList is:\n");
    print_nodes(head);
    
    printf("Enter the position of the element you want to delete: ");
    scanf("%d",&pos);
    head = deleteNode_at(head,pos);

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

node* deleteAtBeg(node *head)
{
    if (head == NULL)
    {
        printf("The list is already empty !\n");
        return NULL;
    }
    node *temp = head;
    head = head->next;
    free(temp);
    temp = NULL;
    if (head != NULL)
        head->prev = NULL;
    return head;
}

node* deleteNode_at(node *head,int pos)
{
    if (pos<1)
    {
        printf("invalid psoition\n");
        exit(2);
        return head;
    }
    
    if (pos == 1)
    {
        return deleteAtBeg(head);
    }
    
    node* temp = head;

    while (pos >1)
    {
        if (temp->next == NULL)
        {
            printf("index greater than the size of List");
            exit(1);
        }
        temp = temp->next;   
        pos--;
    }

    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    temp->prev = NULL;
    temp->next = NULL;
    free(temp);
    temp = NULL;
    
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