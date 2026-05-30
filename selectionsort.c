#include<stdio.h>
#include<stdlib.h>

void selectionsort(int arr[],int n)
{
    int min;
    int count=1;
    for(int i=0;i<n;i++)
    {
        count+=7;
        min=i;
        for(int j=i;j<n;j++)
        {
            count+=3;
            if(arr[min]>arr[j])
            {
                count++;
                min=j;
            }
        }
        int temp=arr[min];
        arr[min]=arr[i];
        arr[i]=temp;

    }


    printf("\nNo of steps: %d\n",count);
}

int main()
{
    int n;
    printf("Enter the total no of Elements: ");
    scanf("%d",&n);
    int *arr;
    arr=(int *)malloc(n*sizeof(int));
    printf("Now Enter The Elements:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Array Before Sorting: \n");
    for(int i=0;i<n;i++)
    {
        printf("Element %d:  %d\n",i+1,arr[i]);
    }
    selectionsort(arr,n);
    printf("Array After Sorting: \n");
    for(int i=0;i<n;i++)
    {
        printf("Element %d:  %d\n",i+1,arr[i]);
    }
    free(arr);
    return 0;
}