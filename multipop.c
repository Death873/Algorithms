#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


int top=-1;
int *arr;
int steps=0;

int initialize()
{
    int n;
    printf("Enter the total no of Elements:");
    scanf("%d",&n);
    arr=(int *)malloc(n*sizeof(int));
    return n;
}

bool isempty()
{
    return top==-1;
}

void push(int data,int n)
{
    steps++;
    if(top==n-1)
    {
        printf("STACK OVERFLOW\n");
        return;
    }
    arr[++top]=data;
    printf("%d stored in stack\n",data);
}
int pop();

void multipop(int k)
{
    if(k>top+1)
    {
        printf("Invalid no of Pops\n");
        return;
    }
    int del[k],count=0;
    steps++;
    for(int i=0;i<k;i++)
    {
        steps+=3;
        if(!isempty())
        {
            del[count++]=pop();
        }
    }
    for(int i=0;i<count;i++)
    {
        printf("%d, ",del[i]);
    }
    printf("Got deleted from stack\n");
}

int pop()
{
    steps++;
    if(isempty())
    {
        printf("STACK UNDERFLOW\n");
        return -1;
    }
    int del;
    del=arr[top--];
    return del;
}

int main()
{
    int max=initialize();
    int choice,data,k,del;
    do
    {
        printf("Press '1' To Push into stack\n");
        printf("Press '2' To Pop from Stack\n");
        printf("Press '3' For Multipop\n");
        printf("Press '4' to Exit\n");
        printf("Enter Choice:  ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            printf("Enter the value to Push:  ");
            scanf("%d",&data);
            push(data,max);
            break;
            case 2:
            del=pop();
            if(del==-1)
            break;
            printf("%d deleted from stack\n",del);
            break;
            case 3:
            printf("Enter how many elements to Pop: ");
            scanf("%d",&k);
            multipop(k);
            break;
            case 4:
            printf("Bye have a nice day\n");
            break;
            default:
            printf("Wrong Choice!\n");
        }
    } while (choice!=4);
    printf("\nNo of Steps: %d",steps);
    free(arr);
    return 0;
}