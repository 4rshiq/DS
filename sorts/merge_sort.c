#include <stdio.h>

void merge(int arr[], int start, int mid, int end)
{
    int i = start, j = mid + 1, k = start;
    
    int temp[end + 1];

    while (i <= mid && j <= end)
    {
        arr[i] <= arr[j] ? (temp[k++] = arr[i++]) : (temp[k++] = arr[j++]);
    }

    if (i > mid)
    {
        while (j <= end)
            temp[k++] = arr[j++];
    }
    else
    {
        while (i <= mid)
            temp[k++] = arr[i++];
    }

    for (int i = start; i <= end; i++)
        arr[i] = temp[i];
}

void mergeSort(int arr[], int start, int end)
{
   int mid = start + (end-start)/2;
    
    if(start<end)
    {
        mergeSort(arr,start,mid);
        mergeSort(arr,mid+1,end);
        merge(arr,start,mid,end);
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

    mergeSort(array, 0, n - 1);

    for (int i = 0; i < n; i++)
    {
        printf("|%d|", array[i]);
    }
    return 0;
}