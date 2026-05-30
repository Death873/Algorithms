#include<stdio.h>
#include<stdlib.h>

int steps=0;

void quicksort(int arr[],int l,int h)
{
    if(l<h)
    {
        steps+=3;
        int pi=partition(arr,l,h);
        quicksort(arr,l,pi-1);
        quicksort(arr,pi+1,h);
    }
}

int partition(int arr[],int l,int h)
{
    int pivot=l;
    int i=l+1;
    int j=h;
    int temp;
    steps++;
    while(i<=j)
    {
        steps+=3;
        while(i<=h && arr[i]<=arr[pivot])
        {
            steps++;
            i++;
        }
        while(arr[j]>=arr[pivot])
        {
            steps++;
            j--;
        }
        if(i<j)
        {
            steps+=3;
            temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
        }
    }
        temp=arr[j];
        arr[j]=arr[pivot];
        arr[pivot]=temp;
    return j;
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
    quicksort(arr,0,n-1);
    printf("Array After Sorting: \n");
    for(int i=0;i<n;i++)
    {
        printf("Element %d:  %d\n",i+1,arr[i]);
    }
    printf("\nNo of Steps: %d",steps);
    free(arr);
    return 0;
}