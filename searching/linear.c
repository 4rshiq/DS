#include<stdio.h>

void linearSearch(int arr[],int len,int key);

int main()
{
    int arr[] = {2,1,5,3,7,4};
    int key = 5;
    int len = sizeof(arr)/sizeof(arr[0]);
    linearSearch(arr,len,key);
return 0;
}

void linearSearch(int arr[],int len,int key)
{   
    for (int i = 0; i < len; i++)   
    {
        if (arr[i] == key)
        {
            printf("%d found at position %d\n",key,i+1);
            return;
        }
    }
    printf("%d does not exit in the array\n",key);
}