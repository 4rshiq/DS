#include<stdio.h>

void binarySearch(int arr[],int len,int key);

int main()
{
    int arr[] = {2,4,6,8,10,12};
    int key = 10;
    int len = sizeof(arr)/sizeof(arr[0]);
    binarySearch(arr,len,key);
return 0;
}

void binarySearch(int arr[],int len, int key)
{
    int start = 0, end = len-1;
    
    while(start <= end)
    {
        int mid = start + (end-start)/2;
        if (key == arr[mid])
        {
            printf("%d found at position %d\n",key, mid+1);
            return;
        }
        else if (key > arr[mid])
        {
            start = mid+1;
        }
        else
        {
            end = mid-1;
        }
    }
    printf("%d is not present in the array\n",key);
}