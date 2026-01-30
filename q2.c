#include <stdio.h>

int main()
{
    int numbers[100]; 
    int size, i, smallest;

    printf("Enter the number of elements: ");
    scanf("%d", &size);

    
    printf("Enter %d elements:\n", size);
    for (i = 0; i < size; i++) 
	{
        printf("Element %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

   
    smallest = numbers[0];

    
    for (i = 1; i < size; i++) 
	{
        if (numbers[i] < smallest) 
		{
            smallest = numbers[i]; 
        }
    }

   
    printf("\nThe smallest element in the array is: %d\n", smallest);

   
    printf("\nPress any key and Enter to exit...");
    scanf("%d", &i); 

    return 0;
}
