#include<stdio.h>

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void selectionSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int min_index = i;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[min_index])
                min_index = j;
        }
        if(min_index != i)
        {
         swap(arr+i,arr+min_index);
        }
    }
}

int main()
{
    int n;
    printf("enter the length of your array: ");
    scanf("%d",&n);
    int array[n];
    printf("enter the elements of your array\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d",array+i);
    }
    
    printf("your unsorted array is\n");
    for (int i = 0; i < n; i++)
    {
        printf("|%d|",array[i]);
    }
    printf("\nyour sorted array is\n");
    
    selectionSort(array,n);
    
    for (int i = 0; i < n; i++)
    {
        printf("|%d|",array[i]);
    }
    return 0;
}