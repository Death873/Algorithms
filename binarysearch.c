#include<stdio.h>
#include<stdlib.h>
int steps=0;

void binarysearch(int arr[],int l,int h,int s)
{
   
    if(l<=h)
    {
    int mid=(l+h)/2;
    if(arr[mid]==s)
    {
        steps++;
        printf("Element %d found in the array\n",s);
        return;
    }
    else if(s<arr[mid])
    {
        steps+=2;
        h=mid-1;
        binarysearch(arr,l,h,s);
    }
    else
    {
        steps+=2;
        l=mid+1;
        binarysearch(arr,l,h,s);
    }
    }
    else
    {
        steps++;
        printf("Element %d not found\n",s);
        return ;
    }

}

int main()
{
    int n,i,s;
    printf("Enter the total no of Elements: ");
    scanf("%d",&n);
    int *arr;
    arr=(int *)malloc(n*sizeof(int));
    printf("Now Enter The Elements in sorted order only:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter the element to search in the array:- ");
    scanf("%d",&s);
    binarysearch(arr,0,n-1,s);
    printf("\nNo of steps: %d",steps);
    free(arr);
    return 0;
}