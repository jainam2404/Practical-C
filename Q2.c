#include <stdio.h>

int main()
{
    int n, i, small;
    printf("Enter the number of element in the array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d element:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    small = arr[0];
    for (i = 1; i < n; i++)
    {
        if (arr[1] < small)
        {
            small = arr[i];
        }
    }
    printf("The Smallest element in the array is : %d \n", small);
    return 0;
}