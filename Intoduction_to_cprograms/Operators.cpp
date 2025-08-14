//Write a C program that accepts two integers from the user and performs
//arithmetic, relational, and logical operations on them. Display the results.

#include <stdio.h>
int main() {
    int a, b;
    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);
    
     //Arithmetic
    printf("Addition: %d\n", a + b);   
    printf("Subtraction: %d\n", a - b); 
    printf("Multiplication: %d\n", a * b); 
    printf("Division: %d\n", a / b);  
	 
     //relational
     printf("a > b: %d\n", a > b);   // greater than
    printf("a < b: %d\n", a < b);   // less than
    printf("a == b: %d\n", a == b); // equal to

     //logical
    printf("a && b: %d\n", a && b); // logical AND
    printf("a || b: %d\n", a || b); // logical OR
    printf("!a: %d\n", !a);         // logical NOT
    printf("!b: %d\n", !b);         // logical NOT

    return 0;
}

