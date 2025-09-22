#include <stdio.h>

int main()
{
    int n, i;
    printf("Enter the number of element in the array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d Element: \n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    int *ptr = arr;
    printf("Squares of the element : \n");
    for (i = 0; i < n; i++)
    {
        printf("%d = %d\n", *(ptr + i), (*(ptr + i)) * (*(ptr + i)));
    }

    return 0;
}