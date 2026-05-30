#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n,steps=0,size=0;
    int k=1;
    int *arr;
    arr=(int *)malloc(k*sizeof(int));
    printf("Enter the no of elements:  ");
    scanf("%d",&n);
    printf("Now Enter the elements:\n");
    steps++;
    for(int i=0;i<n;i++)
    {
        steps+=5;
       
        if(size==k)
        {
            steps+=2;
            k*=2;
            arr=(int *)realloc(arr,k*sizeof(int));
        }
            scanf("%d",&arr[size]);
            size++;

    }
    printf("Your Array:\n");
    for(int i=0;i<n;i++)
    {
        printf("Element %d:  %d\n",(i+1),arr[i]);
    }
    printf("\nNo of steps: %d",steps);
    free(arr);
    return 0;
}