#include<stdio.h>

int main()
{
    int n,steps=1;
    int a,b,c;
    printf("Enter upto how many series you want to print:- ");
    scanf("%d",&n);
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
        a=0;
        b=1;
        printf("%d\t%d",a,b);
        for(int i=3;i<=n;i++)
        {
            steps+=6;
            c=a+b;
            printf("\t%d",c);
            a=b;
            b=c;
        }
    }
    printf("\nNo of steps: %d",steps);
    return 0;
}