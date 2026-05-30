#include<stdio.h>
#include<stdlib.h>

int steps=0;
void heapify(int arr[],int n,int i)
{
    int smallest=i;
    int left=2*i+1;
    int right=2*i+2;
    steps++;
    if(left<n && arr[left]<arr[smallest])
    {
        smallest=left;
    }
    if(right<n && arr[right]<arr[smallest])
    {
        smallest=right;
    }
if(smallest!=i)
{
    int temp=arr[i];
    arr[i]=arr[smallest];
    arr[smallest]=temp;
    heapify(arr,n,smallest);
}    
}
void heapsort(int *arr,int n)
{
    steps++;
    for(int i=n/2-1;i>=0;i--)
    {
        steps+=3;
        heapify(arr,n,i);
    }
    steps++;
    for(int i=n-1;i>0;i--)
    {
        steps+=6;
        int temp=arr[0];
        arr[0]=arr[i];
        arr[i]=temp;
        heapify(arr,i,0);
    }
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
    heapsort(arr,n);
    printf("Array After Sorting: \n");
    for(int i=0;i<n;i++)
    {
        printf("Element %d:  %d\n",i+1,arr[i]);
    }
    printf("No of steps: %d",steps);
    free(arr);
    return 0;
}