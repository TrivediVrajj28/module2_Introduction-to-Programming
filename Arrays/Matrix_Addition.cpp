//matrix addition

#include<stdio.h>
int main(){
    int a[3][3], b[3][3], sum[3][3], mul[3][3];
    int i, j, k, size;

    printf("Enter matrix size (2 or 3): ");
    scanf("%d", &size);

    printf("Enter first matrix:\n");
    for(i = 0; i < size; i++){
        for(j = 0; j < size; j++){
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter second matrix:\n");
    for(i = 0; i < size; i++){
        for(j = 0; j < size; j++){
            scanf("%d", &b[i][j]);
        }
    }

    printf("Sum of matrices:\n");
    for(i = 0; i < size; i++){
        for(j = 0; j < size; j++){
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    if(size == 3){
        for(i = 0; i < 3; i++){
            for(j = 0; j < 3; j++){
                mul[i][j] = 0;

