#include<stdio.h>

void insertion(int arr[],int n)
{
    int i,j,temp;
    for (i = 1;i<n-1;i++)
    {
        temp = arr[i];
        j = i-1;
        
        while (j>=0 && arr[j] > temp)
        {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = temp;
    }
}

void display(int arr[],int n)
{
    printf("Sorted array:\n");

    for(int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}

int main()
{
    int arr[100], n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    insertion(arr,n);
    display(arr,n);
    

    return 0;
}