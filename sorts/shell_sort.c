#include <stdio.h>

void shellSort(int[], int);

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

    shellSort(array, n);

    for (int i = 0; i < n; i++)
    {
        printf("|%d|", array[i]);
    }
    return 0;
}

void shellSort(int a[], int n)
{
    for (int gap = n / 2; gap >= 1; gap /= 2)
    {
        for (int i = gap; i < n; i++)
        {
            int temp = a[i];
            int j = i;

            while (j >= gap && a[j - gap] > temp)
            {
                a[j] = a[j - gap];
                j -= gap;
            }
            a[j] = temp;
        }
    }
}