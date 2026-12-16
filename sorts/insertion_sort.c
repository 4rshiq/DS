#include<stdio.h>

void insertionSort(int[],int);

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
    
    insertionSort(array,n);
    
    for (int i = 0; i < n; i++)
    {
        printf("|%d|",array[i]);
    }
    return 0;
}

void insertionSort(int a[],int n)
{
    for (int i = 1; i < n; i++)
    {
        int temp = a[i];
        int j = i-1;

        while (j>=0 && a[j] > temp) 
        {
            a[j+1] = a[j];
            j--;
        }
        a[j+1] = temp;
    }
    
}