#include <stdio.h>

struct Student {              // problem 1
    int rollNumber;
    char name[50];
    float marks[3];
};

union Data {                 // problem 2
    int number;
    float decimal;
    char letter;
};

struct Employee {           // problem 3
    int id;
    char name[50];
    float salary;
};

int main()
{

// 1. Write a program using a structure to store the details of a student, including roll number, name, and marks in three subjects. Accept the input from the user, calculate the total and average of the marks, and display the student's details, total marks, and average marks. 

    struct Student student;
    float total = 0.0f;

    printf("Enter roll number: ");
    scanf("%d", &student.rollNumber);

    printf("Enter name (one word): ");
    scanf("%49s", student.name);

    for (int i = 0; i < 3; i++) {
        printf("Enter marks for subject %d: ", i + 1);
        scanf("%f", &student.marks[i]);
        total += student.marks[i];
    }

    printf("\nRoll number: %d\n", student.rollNumber);
    printf("Name: %s\n", student.name);
    printf("Marks: %.2f, %.2f, %.2f\n",
           student.marks[0], student.marks[1], student.marks[2]);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", total / 3);

/*
Example input: roll number 101, name Ankit, marks 80, 90, 85.
Enter roll number: 101
Enter name (one word): Ankit
Enter marks for subject 1: 80
Enter marks for subject 2: 90
Enter marks for subject 3: 85

Roll number: 101
Name: Ankit
Marks: 80.00, 90.00, 85.00
Total: 255.00
Average: 85.00
*/
    
// 2. Write a program to define a union containing an integer, a float, and a character, and demonstrate how memory is shared among its members. 

 union Data data;

    printf("Address of integer member: %p\n", (void *)&data.number);
    printf("Address of float member:   %p\n", (void *)&data.decimal);
    printf("Address of character member: %p\n", (void *)&data.letter);

    data.number = 25;
    printf("\nInteger value stored: %d\n", data.number);

    data.decimal = 3.5f;  // This reuses the same memory
    printf("Float value stored: %.1f\n", data.decimal);

/*
Address of integer member: 000000...
Address of float member:   000000...
Address of character member: 000000...

Integer value stored: 25
Float value stored: 3.5
*/

// 3. Write a program to accept the details of N employees using an array of structures and display the stored employee information. 

 struct Employee employees[100];
    int n;

    printf("How many employees (1–100)? ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Please enter a number from 1 to 100.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("\nEmployee %d\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &employees[i].id);

        printf("Enter name (one word): ");
        scanf("%49s", employees[i].name);

        printf("Enter salary: ");
        scanf("%f", &employees[i].salary);
    }

    printf("\nEmployee details:\n");
    for (int i = 0; i < n; i++) {
        printf("ID: %d, Name: %s, Salary: %.2f\n",
               employees[i].id,
               employees[i].name,
               employees[i].salary);
    }

    return 0;
}

/*
Example input: one employee, ID 1, name Ankit, salary 25000.
How many employees (1–100)? 1

Employee 1
Enter ID: 1
Enter name (one word): Ankit
Enter salary: 25000

Employee details:
ID: 1, Name: Ankit, Salary: 25000.00
*/
