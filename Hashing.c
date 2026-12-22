#include<stdio.h>

#define size 10
int Hash[size];

void intialize()
{
    int i;
    for(i = 0;i<size;i++)
    {
        Hash[i] = -1;
    }
}

void insert(int key)
{
    int index = key%size;

    while(Hash[index] != -1)
    {
        index = (index + 1) % size;
    }
    Hash[index] = key;
}

void display()
{  
    printf("\nHash Table:\n");
    for(int i = 0;i<size;i++)
    {
        printf("Index = %d = %d\n",i,Hash[i]);
    }
}

int main()
{
    int n,key;
    
    intialize();

    printf("Enter the number of elements: ");
    scanf("%d",&n);

    for(int i = 0;i<n;i++)
    {
        printf("Enter key:");
        scanf("%d",&key);
        
        insert(key);
    }
    display();

    return 0;
}