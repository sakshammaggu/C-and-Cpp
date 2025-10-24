//sorting in array
#include<stdio.h>
int main()
{
    int arr[100], i, n, temp, j;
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
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<n; j++)
        {
            if (arr[i]>arr[j])
            {
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
    printf("\nElements of array in sorted ascending order: "); 
    for(i=0; i<n; i++) 
    { 
        printf("%d\t", arr[i]); 
    } 
    return 0;  
}