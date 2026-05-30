#include<stdio.h>

int steps = 0;

void heapify(int arr[], int n, int i)
{
    steps++;
    int largest = i;
    int left = 2*i + 1;
    int right = 2*i + 2;
    if(left < n && arr[left] > arr[largest])
    {
        largest = left;
    }
    if(right < n && arr[right] > arr[largest])
    {
        largest = right;
    }
    if(largest != i)
    {
        int temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;

        heapify(arr, n, largest);
    }
}

void delete(int arr[], int *n, int pos)
{
    steps++;

    if(pos >= *n)
    {
        printf("Invalid position\n");
        return;
    }
    arr[pos] = arr[*n - 1];
    (*n)--;
    heapify(arr, *n, pos);
}

int main()
{
    int n, pos;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter heap elements:\n");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    delete(arr, &n, pos-1);

    printf("Heap after deletion:\n");
    for(int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\nSteps: %d\n", steps);

    return 0;
}