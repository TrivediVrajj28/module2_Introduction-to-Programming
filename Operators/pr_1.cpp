//Write a C program that acts as a simple calculator. The program should take
// two numbers and an operator as input from the user and perform the respective 
//operation (addition, subtraction, multiplication, division, or modulus)
// using operators.

#include<stdio.h>
int main(){
    int a, b;
    char op;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter operator (+, -, *, /, %%): ");
    scanf(" %c", &op);

    printf("Enter second number: ");
    scanf("%d", &b);

    if(op == '+'){
        printf("Result: %d\n", a + b);
    }
    else if(op == '-'){
        printf("Result: %d\n", a - b);
    }
    else if(op == '*'){
        printf("Result: %d\n", a * b);
    }
    else if(op == '/'){
        if(b != 0){
            printf("Result: %d\n", a / b);
        }else{
            printf("Cannot divide by zero\n");
        }
    }
    else if(op == '%'){
        printf("Result: %d\n", a % b);
    }
    else{
        printf("Invalid operator\n");
    }

    return 0;
}

