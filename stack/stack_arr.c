#include<stdbool.h>
#include<stdio.h>
#include<stdlib.h>

#define MAX 4

int stack[MAX];
int top = -1;

bool push(int);
int pop();
void printStack();
bool isEmpty();
bool isFull();

int main()
{   int choice;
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
            printf("Enter data :");
            scanf("%d", &data);

            if (push(data))
            {
                printf("%d was successfully pushed into Stack\n", data);
            }
            break;
        }

        case 2 :
        {   
            int data = pop();
            if (data != 2147483647)
            {
                printf("%d was Successfuly poped from Stack\n", data);
            }
            break;
        }

        case 3 :
            {
                if(!isEmpty())
                {
                    printf("The top element in your stack is %d\n",stack[top]);
                }
                else
                {
                    printf("The stack is currently empty\n");
                }
                break;
            }

        case 4 :
            printStack();
            break;

        case 5:
            printf("Goodbye!\n");
            return 0;
        default:
            printf("Invalid choice!");
            break;
        }
        
        printf("Do you wish to continue ?(y/n): ");
        scanf(" %c",&ch);
    } while (ch == 'y' || ch ==  'Y');

    return 0;
}



bool isEmpty()
{
    return top == -1;
}


bool isFull()
{
    return top == MAX -1;
}

bool push(int x)
{
    if (isFull())
    {
        printf("Stack is Full!\n");
        return false;
    }
    stack[++top] = x;
    return true;
}

int pop()
{
    if(!isEmpty())
    {
        return stack[top--];
    }
    printf("stack is empty\n");
    return 2147483647;
}

void printStack()
{
    if (!isEmpty())
    {   printf("Your stack elements are: ");

        for (int i = top; i >= 0; i--)
        {
            printf("%d ", stack[i]);
        }  
        printf("\n");  
    }
    else
    {
        printf("Stack is currently Empty\n");
    }
}