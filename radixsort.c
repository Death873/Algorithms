#include<stdio.h>
#include<stdlib.h>
int steps=0;

void countsort(int *arr,int n,int exp)
{

    int count[10]={0};
    int output[n];
    int i;
    steps++;
    for(i=0;i<n;i++)
    {
        steps+=3;
        count[(arr[i]/exp)%10]+=1;
    }
     steps++;
    for(i=1;i<10;i++)
    {
        steps+=3;
        count[i]+=count[i-1];
    }
     steps++;
    for(i=n-1;i>=0;i--)
    {
        steps+=4;
        output[count[(arr[i]/exp)%10]-1]=arr[i];
        count[(arr[i]/exp)%10]-=1;
    }
     steps++;
    for(i=0;i<n;i++)
    {
        steps+=3;
        arr[i]=output[i];
    }
}

void radixsort(int *arr,int n,int max)
{
    steps++;
    for(int exp=1;max/exp>0;exp*=10)
    {
        steps+=3;
        countsort(arr,n,exp);
    }
    
}

int main()
{
    int n,max;
    printf("Enter the total no of Elements: ");
    scanf("%d",&n);
    int *arr;
    arr=(int *)malloc(n*sizeof(int));
    printf("Now Enter The Elements:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    max=arr[0];
    printf("Array Before Sorting: \n");
    for(int i=0;i<n;i++)
    {
        if(max<arr[i])
        {
            max=arr[i];
        }
        printf("Element %d:  %d\n",i+1,arr[i]);
    }
    radixsort(arr,n,max);
    printf("Array After Sorting: \n");
    for(int i=0;i<n;i++)
    {
        printf("Element %d:  %d\n",i+1,arr[i]);
    }
    printf("\nTotal No of Steps: %d",steps);
    free(arr);
    return 0;
}