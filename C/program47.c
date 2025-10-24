//searching an element in an array
#include<stdio.h>
int main()
{
    int arr[100], i, n, value;
    printf("enter the size of the array:\n");
    scanf("%d", &n);
    for (int i=0; i<n;i++)
    {
        printf("enter the values of array: \n");
        scanf("%d", &arr[i]);
    }
    for (int i=0; i<n; i++)
    {
        printf("the value at index %d is %d.\n", i, arr[i]);
    }
    printf("enter value which you want to search in array: \n");
    scanf("%d", &value);
    for (int i=0; i<n; i++)
    {
        if (arr[i]==value)
        {
            printf("%d has been found at position %d", value, i);
        }
    }
    return 0;
}