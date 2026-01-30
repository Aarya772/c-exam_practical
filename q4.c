#include <stdio.h>

int main() 
{
    int n, i;
    int arr[100];
    int *ptr;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) 
	{
        scanf("%d", &arr[i]);
    }

 
    ptr = arr;

    printf("\nSquares of the elements are:\n");
    for (i = 0; i < n; i++) 
	{
        
        int square = (*ptr) * (*ptr);
        
        printf("Element %d: %d\n", i + 1, square);

        
        ptr++;
    }

    return 0;
}
