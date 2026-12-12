#include <stdio.h>

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{

// 1. Write a program to declare a pointer, initialize it with the address of an integer variable, and display the value and address of the variable using both the variable and the pointer.  
  

    int number = 25;
    int *ptr = &number;

    printf("Using the variable:\n");
    printf("Value: %d\n", number);
    printf("Address: %p\n", (void *)&number);

    printf("\nUsing the pointer:\n");
    printf("Value: %d\n", *ptr);
    printf("Address stored in pointer: %p\n", (void *)ptr);

    /*
The exact address varies each time the program runs. Example output:

Using the variable:
Value: 25
Address: 000000A1F4BFF8

Using the pointer:
Value: 25
Address stored in pointer: 000000A1F4BFF8
    
    */

    
// 2. Write a program to declare a double pointer and display the values stored in the variable, pointer, and double pointer. 

   
    int num = 25;
    int *ptrr = &num;
    int **doublePtr = &ptrr;

    printf("Value in variable: %d\n", num);
    printf("Value through pointer: %d\n", *ptrr);
    printf("Value through double pointer: %d\n", **doublePtr);

    /*
Value in variable: 25
Value through pointer: 25
Value through double pointer: 25
    */

// 3. Write a program to exchange the values of two variables using call by reference. 


    int first = 10;
    int second = 20;

    printf("Before swap: first = %d, second = %d\n", first, second);

    swap(&first, &second);

    printf("After swap:  first = %d, second = %d\n", first, second);

   
    return 0;
}

/*
Before swap: first = 10, second = 20
After swap:  first = 20, second = 10

*/
