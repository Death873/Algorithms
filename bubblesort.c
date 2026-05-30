#include<stdio.h>
#include<stdlib.h>

void bubblesort(int arr[],int n)
{
    int flag;
    int count=1;
    for(int i=0;i<n-1;i++)
    {
        count+=5;
        flag=1;
        for(int j=0;j<n-i-1;j++)
        {
            count+=3;
            if(arr[j]>arr[j+1])
            {
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                flag=0;
                count+=4;
            }
        }
        if(flag==1)
        {
            break;
        }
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
    bubblesort(arr,n);
    printf("Array After Sorting: \n");
    for(int i=0;i<n;i++)
    {
        printf("Element %d:  %d\n",i+1,arr[i]);
    }
    free(arr);
    return 0;
}