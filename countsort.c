#include<stdio.h>
#include<stdlib.h>

int* countsort(int arr[],int n,int k)
{
    int *count=(int *)calloc(k+1,sizeof(int));
    int *result=(int *)malloc(n*sizeof(int));
    int steps=1;
    for(int i=0;i<n;i++)
    {
        steps+=3;
        count[arr[i]]+=1;
    }
    steps++;
    for(int i=1;i<=k;i++)
    {
        steps+=3;
        count[i]+=count[i-1];
    }
    steps++;
    for(int i=n-1;i>=0;i--)
    {
        steps+=4;
        result[count[arr[i]]-1]=arr[i];
        count[arr[i]]-=1;
    }
    printf("\nNo of steps: %d\n",steps);
    free(count);
    return result;
    
}

int main()
{
    int n,k;
    printf("Enter the total no of Elements: ");
    scanf("%d",&n);
    int *arr;
    arr=(int *)malloc(n*sizeof(int));
    printf("Now Enter The Elements:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    k=arr[0];
    printf("Array Before Sorting: \n");
    for(int i=0;i<n;i++)
    {
        if(k<arr[i])
        {
        k=arr[i];
        }
        printf("Element %d:  %d\n",i+1,arr[i]);
    }
    arr=countsort(arr,n,k);
    printf("Array After Sorting: \n");
    for(int i=0;i<n;i++)
    {
        printf("Element %d:  %d\n",i+1,arr[i]);
    }
    free(arr);
    return 0;
}


