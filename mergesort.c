#include<stdio.h>
#include<stdlib.h>

int steps=0;

void mergesort(int arr[],int l,int h)
{
    if(l<h)
    {
        steps+=4;
        int mid=(l+h)/2;
        mergesort(arr,l,mid);
        mergesort(arr,mid+1,h);
        merge(arr,l,h,mid);
    }
}

void merge(int arr[],int l,int h,int mid)
{
    int n1=mid-l+1;
    int n2=h-mid;
    int i,j,k;
    int left[n1],right[n2];
    steps++;
    for( i=0;i<n1;i++)
    {
        steps+=3;
        left[i]=arr[i+l];
    }
    steps++;
    for(i=0;i<n2;i++)
    {
        steps+=3;
        right[i]=arr[i+mid+1];
    }
    k=l;
    i=0;
    j=0;
    while(i<n1 &&j<n2)
    {
        steps+=2;
        if(left[i]<right[j])
        {
            steps+=3;
            arr[k]=left[i];
            i++;
            k++;
        }
        else
        {
            steps+=3;
            arr[k]=right[j];
            j++;
            k++;
        }
    }
    while(i<n1)
    {
        steps+=4;
        arr[k]=left[i];
        i++;
        k++;
    }
    while(j<n2)
    {
         steps+=4;
        arr[k]=right[j];
        j++;
        k++;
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
    mergesort(arr,0,n-1);
    printf("Array After Sorting: \n");
    for(int i=0;i<n;i++)
    {
        printf("Element %d:  %d\n",i+1,arr[i]);
    }
    printf("\nNo of Steps: %d",steps);
    free(arr);
    return 0;
}