#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *left;
    struct node *right;
} node;

node *create(int x);
node *inserNode_levelordered(node *root, int val);
void inorder_traversal(node *root);
void preorder_traversal(node *root);
void postorder_traversal(node *root);
void levelordered_traversal(node *root);

int main()
{
    struct node *root = NULL;
    int choice, value;
    while (1)
    {
        printf("\n1. Insert\n2. Inorder\n3. Preorder\n4. Postorder\n5. Level Order\n6. Exit\nEnter choice: ");
        scanf("%d", &choice);
        if(choice == 1)
        {
            printf("Enter value: ");
            scanf("%d", &value);
            root = inserNode_levelordered(root, value);
        }
        else if(choice == 2)
        {
            inorder_traversal(root);
            printf("\n");
        }
        else if(choice == 3)
        {
            preorder_traversal(root);
            printf("\n");
        }
        else if(choice == 4)
        {
            postorder_traversal(root);
            printf("\n");
        }
        else if(choice == 5)
        {
            levelordered_traversal(root);
            printf("\n");
        }
        else
        {
            printf("Goodbye!\n");
            break;
        }
    }

    return 0;
}

node *create(int x)
{
    node *new = (node *)malloc(sizeof(node));
    if (!new)
    {
        printf("Memory allocation failed!");
        exit(EXIT_FAILURE);
    }
    new->data = x;
    new->left = NULL;
    new->right = NULL;

    return new;
}

node *inserNode_levelordered(node *root, int val)
{
    node *newNode = create(val);
    if (root == NULL)
    {
        root = newNode;
        return root;
    }
    node *queue[100];
    int front = 0, rear = 0;
    queue[rear++] = root;

    while (front < rear)
    {
        node *temp = queue[front++];
        if (temp->left == NULL)
        {
            temp->left = newNode;
            return root;
        }
        else
        {
            queue[rear++] = temp->left;
        }
        if (temp->right == NULL)
        {
            temp->right = newNode;
            return root;
        }
        else
        {
            queue[rear++] = temp->right;
        }
    }
    return root;
}

void inorder_traversal(node *root)
{
    if (root == NULL)
    {
        return;
    }
    inorder_traversal(root->left);
    printf("%d ", root->data);
    inorder_traversal(root->right);
}
void preorder_traversal(struct node *root)
{
    if (root == NULL)
    {
        return;
    }
    printf("%d ", root->data);
    preorder_traversal(root->left);
    preorder_traversal(root->right);
}
void postorder_traversal(struct node *root)
{
    if (root == NULL)
    {
        return;
    }
    postorder_traversal(root->left);
    postorder_traversal(root->right);
    printf("%d ", root->data);
}

void levelordered_traversal(node *root)
{
    if (root == NULL)
    {
        return;
    }

    node *queue[100];
    int front = 0, rear = 0;
    queue[rear++] = root;

    while (front < rear)
    {
        node *temp = queue[front++];
        printf("%d ", temp->data);

        if (temp->left != NULL)
        {
            queue[rear++] = temp->left;
        }

        if (temp->right != NULL)
        {
            queue[rear++] = temp->right;
        }
    }
}