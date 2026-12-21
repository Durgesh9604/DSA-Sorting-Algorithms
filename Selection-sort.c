#include<stdio.h>

void selection(int arr[],int n)
{
    int i,j,temp;
    for (i = 0;i<n-1;i++)
    {
        int min = i;
        for (j = i+1;j<n;j++)
        {
            if (arr[j]<arr[min])
            {
                min = j;
            }
        }
        if (min != i)
        {
            temp = arr[i];
            arr[i] = arr[min];
            arr[min] = temp;
        }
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

    selection(arr,n);
    display(arr,n);
    

    return 0;
}