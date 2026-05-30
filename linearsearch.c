#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n,steps=1;
    int i,s,c=0;
    printf("Enter the total no of Elements: ");
    scanf("%d",&n);
    int *arr;
    arr=(int *)malloc(n*sizeof(int));
    printf("Now Enter The Elements:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter the element to search in the array:- ");
    scanf("%d",&s);
    for(i=0;i<n;i++){
        steps+=3;
        if(arr[i]==s)
        {
            steps+=2;
           c=1;
            break;
        }
    }
    if(c==1)
     printf("Element %d is found on %dth Position",s,i+1);
     else
      printf("Element %d not found",s);
    printf("\nNo of steps: %d",steps);
    free(arr);
    return 0;
}