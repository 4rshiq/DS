#include <stdio.h>

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int start, int end)
{
    int pivot = arr[end];
    int index = start - 1;

    for (int j = 0; j < end; j++)
    {
        if (arr[j] <= arr[pivot])
        {
            index++;
            swap(arr + j, arr + index);
        }
    }
    index++;
    swap(arr + pivot, arr + index);
    return index;
}

void quickSort(int arr[], int start, int end)
{
    if (start < end)
    {
        int pos = partition(arr, start, end);
        quickSort(arr, start, pos - 1);
        quickSort(arr, pos + 1, end);
    }
}

int main()
{
    int n;
    printf("enter the length of your array: ");
    scanf("%d", &n);
    int array[n];
    printf("enter the elements of your array\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", array + i);
    }

    printf("your unsorted array is\n");
    for (int i = 0; i < n; i++)
    {
        printf("|%d|", array[i]);
    }
    printf("\nyour sorted array is\n");

    quickSort(array, 0, n - 1);

    for (int i = 0; i < n; i++)
    {
        printf("|%d|", array[i]);
    }
    return 0;
}