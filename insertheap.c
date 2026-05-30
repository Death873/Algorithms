#include<stdio.h>
#define max 100
int Heap[max];
int size=0; 
int steps=0; 

void insert(int key)
{
  size++;
  int i=size;
  Heap[i]=key;
  steps++;
  while(i>0 && Heap[i/2]<Heap[i])
  {
    steps+=4;
    int temp=Heap[i];
    Heap[i]=Heap[i/2];
    Heap[i/2]=temp;
    i=i/2;
  }

}

void display()
{
    for(int i=0;i<size;i++)
    {
        printf("Element %d:  %d\n",(i+1),Heap[i]);
    }
    printf("\nTotal No of Steps: %d",steps);
}
int main()
{
    int n,key;
    printf("Enter The Total No of Elements: ");
    scanf("%d",&n);
    printf("Now Enter the elements:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&key);
        insert(key);
    }
    printf("Your Heap\n");
    display();
    return 0;
}