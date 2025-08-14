//Write a C program to demonstrate pointer usage. 
//Use a pointer to modifythevalue of a variable and print the result

#include<stdio.h>
int main(){
    int num = 10;
    int *ptr;

    ptr = &num;

    *ptr = 20;

    printf("Value of num: %d\n", num);

    return 0;
}

