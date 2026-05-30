#include<stdio.h>
#include<stdlib.h>

void insertionsort(int arr[],int n)
{
int key,j;
int count=1;
for(int i=1;i<n;i++)
{
    count+=6;
    key=arr[i];
    j=i-1;
    while(j>=0&&arr[j]>key)
    {
        count+=2;
        arr[j+1]=arr[j];
        j--;
    }
    arr[j+1]=key;
    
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
    insertionsort(arr,n);
    printf("Array After Sorting: \n");
    for(int i=0;i<n;i++)
    {
        printf("Element %d:  %d\n",i+1,arr[i]);
    }
    free(arr);
    return 0;
}