#include<stdio.h>
#include<stdlib.h>

void quicksort(int arr[],int l,int h)
{
    if(l<h)
    {
        int pi=partition(arr,l,h);
        quicksort(arr,l,pi);
        quicksort(arr,pi+1,h);
    }
}


int partition(int arr[],int l,int h)
{
    int pivot=arr[l];
    int i=l-1;
    int j=h+1;
    int temp;
    while(1)
    {
        do
        {
            i++;
        }while(arr[i]<pivot);
        do
        {
            j--;
        }while(arr[j]>pivot);
        if(i>=j)
        {
            return j;
        }
            temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
    }
}
int main()
{
    int n;
    printf("Enter the total no of Elements: ");
    scanf("%d",&n);
    int *arr;
    arr=(int *)malloc(n*sizeof(int));
    printf("Now Enter The Elements:\n ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Array Before Sorting: \n");
    for(int i=0;i<n;i++)
    {
        printf("Element %d:  %d\n",i+1,arr[i]);
    }
    quicksort(arr,0,n-1);
    printf("Array After Sorting: \n");
    for(int i=0;i<n;i++)
    {
        printf("Element %d:  %d\n",i+1,arr[i]);
    }
    free(arr);
    return 0;
}