#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node* left;
    struct node* right;
}node;

node* create(int x);
node* insert(node *root, int x);
node* findMin(node* root);
node* deleteNode(node* root, int val);
void inorder(struct node *root);

int main()
{
    node* root = NULL;
    int choice, value;

    while(1)
    {
        printf("\n1. Insert\n2. Delete\n3. Inorder (sorted)\n4. Exit\nEnter choice: ");
        scanf("%d", &choice);
        if(choice == 1)
        {
            printf("Enter value: ");
            scanf("%d", &value);
            root = insert(root, value);
        }
        else if(choice == 2)
        {
            printf("Enter value: ");
            scanf("%d", &value);
            root = deleteNode(root, value);
        }
        else if(choice == 3)
        {
            inorder(root);
            printf("\n");
        }
        else
        {
           break;
        }
    }

return 0;
}

node* create(int x)
{
    node * newNode = (node*)malloc(sizeof(node));
    if (!newNode)
    {
        printf("memory allocation failed\n");
        exit(EXIT_FAILURE);
    }
    newNode->data = x;
    newNode->left = NULL;
    newNode->right = NULL;
    
    return newNode;
}

node* insert(node *root, int x)
{
    if (root == NULL)
    {
        return create(x); //returns a newNode only when reached at a leaf
    }

    if (x > root->data)
    {
        root->right = insert(root->right, x); // recursively returns a pointer to right child
    }
    else
    {
        root->left = insert(root->left, x); // same for left child
    }

    return root;
}

node* deleteNode(node* root, int val)
{
    if (root == NULL)
    {
        return root;
    }

    if (root->data < val)
    {
        root->right = deleteNode(root->right,val);
    }
    else if (root->data > val)
    {
        root->left = deleteNode(root->left, val);
    }
    else
    {
        if(root->right == NULL && root->left == NULL)
        {
            free(root);
            return NULL;
        }
        else if(root->right == NULL)
        {
            node* temp = root->left;
            free(root);
            return temp;
        }
        else if(root->left == NULL)
        {
            node* temp = root->right;
            free(root);
            return temp;
        }
            node* temp = findMin(root->right);
            root->data = temp->data;
            root->right = deleteNode(root->right,temp->data);
    }  
    return root;
}

node* findMin(node* root)
{
    while(root->left != NULL)
    {
        root = root->left;
    }
    return root;
}

void inorder(struct node *root)
{
    if(root == NULL)
    {
        return;
    }
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}