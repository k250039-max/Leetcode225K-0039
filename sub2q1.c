#include<stdio.h>
void movezeros(int arr[],int size)
{
    int index=0;
    for(int i=0;i<size;i++)
    {
        if(arr[i]!=0)
        {
            arr[index]=arr[i];
            index++;
        }
    }
    while (index<size)
    {
        arr[index]=0;
        index++;
    }
    printf("\nUpdated array:");
    for(int j=0;j<size;j++)
    {
        printf("%d ",arr[j]);
    }
}
int main()
{
    int size;
    printf("Enter size of array:");
    scanf("%d",&size);
    int arr[size];
    for(int i=0;i<size;i++)
    {
        printf("\nEnter number %d:",i+1);
        scanf("%d",&arr[i]);
    }
    printf("\nArray:");
    for(int i=0;i<size;i++)
    {
        printf("%d ",arr[i]);
    }
    movezeros(arr,size);

}