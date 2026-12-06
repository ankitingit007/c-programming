#include <stdio.h>

int main()

{
// 1. Write a program to accept elements of integer, float, and character arrays from the user and display the value and corresponding memory address of each array element. 

     int integers[3];
    float decimals[3];
    char characters[3];

    printf("Enter 3 integers:\n");
    for (int i = 0; i < 3; i++)
        scanf("%d", &integers[i]);

    printf("Enter 3 decimal numbers:\n");
    for (int i = 0; i < 3; i++)
        scanf("%f", &decimals[i]);

    printf("Enter 3 characters:\n");
    for (int i = 0; i < 3; i++)
        scanf(" %c", &characters[i]);

    printf("\nInteger array:\n");
    for (int i = 0; i < 3; i++)
        printf("integers[%d] = %d, address = %p\n",
               i, integers[i], (void *)&integers[i]);

    printf("\nFloat array:\n");
    for (int i = 0; i < 3; i++)
        printf("decimals[%d] = %.2f, address = %p\n",
               i, decimals[i], (void *)&decimals[i]);

    printf("\nCharacter array:\n");
    for (int i = 0; i < 3; i++)
        printf("characters[%d] = %c, address = %p\n",
               i, characters[i], (void *)&characters[i]);

    
// 2. Write a program to accept the elements of a one-dimensional array and calculate the sum of all its elements. 

 int numbers[5];
    int sum = 0;

    printf("Enter 5 integers:\n");
    for (int i = 0; i < 5; i++) {
        scanf("%d", &numbers[i]);
        sum += numbers[i];
    }

    printf("Sum = %d\n", sum);
    

// 3. Write a program to read two matrices of the same order, perform matrix addition, and display the resultant matrix using a two-dimensional array. 
 
  int first[2][2], second[2][2], result[2][2];

    printf("Enter 4 values for the first matrix:\n");
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            scanf("%d", &first[i][j]);

    printf("Enter 4 values for the second matrix:\n");
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            scanf("%d", &second[i][j]);

    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            result[i][j] = first[i][j] + second[i][j];

    printf("Resultant matrix:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++)
            printf("%d ", result[i][j]);
        printf("\n");
    }

    return 0 ;
}
   