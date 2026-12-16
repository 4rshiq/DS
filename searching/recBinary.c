
#include <stdio.h>

void binarySearch(int arr[], int start, int end, int key);

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8};
    int key = 5;

    int len = sizeof(arr) / sizeof(arr[0]);

    binarySearch(arr, 0, len - 1, key);

    return 0;
}

void binarySearch(int arr[], int start, int end, int key)
{
    if (start > end)
    {
        printf("%d is not present in the array\n", key);
        return;
    }

    int mid = start + (end - start) / 2;

    if (key == arr[mid])
    {
        printf("%d found at position %d\n", key, mid + 1);
        return;
    }
    else if (key > arr[mid])
    {
        binarySearch(arr, mid + 1, end, key);
    }
    else
    {
        binarySearch(arr, start, mid - 1, key);
    }
}
