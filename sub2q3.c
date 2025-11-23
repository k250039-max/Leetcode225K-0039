#include <stdio.h>

void sort(int arr[], int size)
{
    for(int i=0; i<size; i++)
    {
        for(int j=0; j<size-1; j++)
        {
            if(arr[j] > arr[j+1])
            {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

void printWithUnderscore(int arr[], int size)
{
    printf("Processed array = [");
    for(int i=0; i<size; i++)
    {
        if(i > 0 && arr[i] == arr[i-1])
            printf("_,");
        else
            printf("%d,", arr[i]);
    }
    printf("\b]"); 
}

int main()
{
    int arr[6] = {1, 2, 3, 1, 4, 2};
    int size = 6;

    sort(arr, size);

    printf("Sorted array = [");
    for(int i=0;i<size;i++)
    {
        printf("%d,", arr[i]);
    }
    printf("\b]\n");

    printWithUnderscore(arr, size);

    return 0;
}
