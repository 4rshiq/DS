#include <stdio.h>
#define MAX 100

void init_tree(int[]);
void insert(int[], int, int);
void delete(int[], int);
void level_order(int tree[]);

int main()
{
    int tree[MAX];
    int choice, index, value;
    init_tree(tree);
    do
    {
        printf("\n----Binary Tree----\n");
        printf("1. Insert\n2. Delete\n3. Level Order\n4. Exit\nEnter choice: ");
        scanf("%d",&choice);
        switch (choice)
        {
        case 1:
            printf("Enter index at which you want to insert: ");
            scanf("%d",&index);
            printf("Enter data: ");
            scanf("%d",&value);
            insert(tree,index,value);
            printf("%d was added to the binary tree successfully!\n",value);
            break;
        case 2:
            printf("Enter index at which you want to delete: ");
            scanf("%d",&index);
            delete(tree,index);
            printf("%d was deleted from the binary tree successfully!\n",value);
            break;
        case 3:
            level_order(tree);
            break;
        case 4:
            printf("Goodbye!\n");
            break;
        
        default:
            printf("Invalid choice!\n");
            break;
        }
    } while (choice != 4);
    
}

void delete(int tree[], int index)
{
    if (index < 0 || index >= MAX)
    {
        printf("Index out of range.\n");
        return;
    }
    tree[index] = -1;
}

void insert(int tree[], int index, int x)
{
    if (index < 0 || index >= MAX)
    {
        printf("Index out of range.\n");
        return;
    }
    tree[index] = x;
}

void init_tree(int tree[])
{
    for (int i = 0; i < MAX; i++)
    {
        tree[i] = -1;
    }
}

void level_order(int tree[])
{
    printf("The elements of your tree are: ");
    for (int index = 0; index < MAX; index++)
    {
        if (tree[index] != -1)
        {
            printf("%d ", tree[index]);
        }
    }
    printf("\n");
}