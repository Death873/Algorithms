#include<stdio.h>
#include<stdlib.h>

int steps=1;

int fibbo(int n,int m[])
{
    steps++;
    m[0]=0;
    m[1]=1;
    if(m[n]!=-1)
    {
        return m[n];
    }
    else
    {
        m[n]=fibbo(n-1,m)+fibbo(n-2,m);
        return m[n];
    }

}

int main()
{
    int n,k;
    printf("Enter upto how many series you want to print:- ");
    scanf("%d",&n);
    int *m;
    m=(int *)malloc(n*sizeof(int));
    if(n<=0)
    {
        printf("Input Should be greater than zero!");
        steps--;
    }
    else if(n==1)
    {
        printf("Your Fibbonacci Series:\n");
        printf("0\n");
    }
    else if(n==2)
    {
        printf("Your Fibbonacci Series:\n");
        printf("0  1\n");
    }
    else
    {
        printf("Your Fibbonacci Series:\n");
        for(int i=0;i<=n;i++)
        {
            steps+=3;
            m[i]=-1;
        }
        steps++;
        for(int i=0;i<n;i++)
        {
            steps+=4;
            k=fibbo(i,m);
            printf("%d  ",k);

        }
    }
    printf("\nNo of steps: %d",steps);
    free(m);
    return 0;
}