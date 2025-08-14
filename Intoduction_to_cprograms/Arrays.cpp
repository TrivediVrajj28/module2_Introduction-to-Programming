
//Write a C program that stores 5 integers in a one-dimensional array andprintsthem. 
//Extend this to handle a two-dimensional 
//array (3x3 matrix) and calculate the sum of all elements.

#include<stdio.h>
int main(){
    int arr[5];
    int i;

    // 1D
    printf("Enter 5 integers:\n");
    for(i = 0; i < 5; i++){
        scanf("%d", &arr[i]);
    }

    printf("1D Array elements:\n");
    for(i = 0; i < 5; i++){
        printf("%d\n", arr[i]);
    }

    // 2D
    int matrix[3][3];
    int j, sum = 0;

    printf("Enter 3x3 matrix elements:\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("2D Array elements:\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("%d ", matrix[i][j]);
            sum = sum + matrix[i][j];
        }
        printf("\n");
    }

    printf("Sum of all elements: %d\n", sum);

    return 0;
}

