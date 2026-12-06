#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
} node;

node* top = NULL;

node *create_node(int);
int pop();
void push (int);
int isEmpty();
void peek();
void free_list();
void print_stack();

int main()
{
    int choice;
    char ch;
    printf("-----Welcome!-----\n");
    do
    {
        printf("Chose an operation:\n1.Push\n2.Pop\n3.Print top\n4.Print all elements\n5.Quit\n");
        scanf("%d",&choice);
        switch (choice)
        {
            case 1:
                {
                    int data;
                    printf("Enter data: ");
                    scanf("%d",&data);
                    push(data);
                    printf("%d was pushed successfully on the stack\n", data);
                    break;
                }
            case 2:
                {
                    int data = pop();
                    printf("%d was successfully popped from the stack\n",data);
                    break;
                }
            case 3:
                {
                    peek();
                    break;
                }
            case 4:
                {
                    print_stack();
                    break;
                }
            case 5:
                {
                    free_list();
                    printf("GoodBye!\n");
                    return 0;
                    break;
                }
            
            default:
                printf("Invalid choice!\n");
                break;
        }
        printf("Do you wish to continue ?(y/n): ");
        scanf(" %c",&ch);
    } while (ch == 'y' || ch ==  'Y');
    
    return 0;
}

node *create_node(int x)
{
    node *new = malloc(sizeof(node));
    if (new == NULL)
    {   printf("Stack overflow!\n");
        exit(1);
    }
    new->data = x;
    new->next = NULL;
    return new;
}

void print_stack()
{
    if(isEmpty())
    {    printf("The stack is currently empty\n");
        return;
    }
    node *temp = top;
    printf("Your stack elements are:\n");
    while (temp != NULL)
    {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}

void push (int x)
{
    node* new = create_node(x);
    new->next = top;
    top = new;
}

int pop()
{
    if (!isEmpty())
    {
        node *temp = top;
        int val = temp->data;
        top = top->next;
        free(temp);
        temp = NULL;
        return val;   
    }
    printf("stack underflow!\n");
    exit(1);
}

int isEmpty()
{
    return top == NULL;
}

void peek()
{   
    if(!isEmpty())
    {    printf("The top element in the stack is: %d\n",top->data);
        return;
    }
    printf("The stack is currently empty\n");
}

void free_list()
{
    node*temp = top;
    while (temp != NULL)
    {
        temp= temp->next;
        free(top);
        top = temp;
    }
}