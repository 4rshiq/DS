
#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
} node;

node *create_node(int);
node *prepend_node(node *, int);
void append_node(node *, int);
node *insert_node(node *, int, int);
void print_node(node *);
void free_list(node *);

int main()
{
    int n, pos, x;

    printf("Enter the data: ");
    scanf("%d", &n);

    node *head = create_node(n);

    printf("Enter position: ");
    scanf("%d", &pos);

    printf("Enter value to insert: ");
    scanf("%d", &x);

    head = insert_node(head, pos, x);

    print_node(head);
    free_list(head);
}

node *create_node(int x)
{
    node *new_node = malloc(sizeof(node));

    if (new_node == NULL)
    {
        exit(EXIT_FAILURE);
    }

    new_node->data = x;
    new_node->next = NULL;

    return new_node;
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

void free_list(node *head)
{
    node *temp;

    while (head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}

node *prepend_node(node *head, int x)
{
    node *new_node = create_node(x);

    new_node->next = head;

    return new_node;
}

void append_node(node *head, int x)
{
    node *new_node = create_node(x);

    node *temp = head;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = new_node;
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
    temp->next = new_node;

    return head;
}
