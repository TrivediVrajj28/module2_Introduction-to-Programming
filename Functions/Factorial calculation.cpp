//Factorial Calculation
#include<stdio.h>

int fact_iterative(int n){
    int fact = 1, i;
    for(i = 1; i <= n; i++){
        fact = fact * i;
    }
    return fact;
}

int fact_recursive(int n){
    if(n == 0 || n == 1){
        return 1;
    }
    return n * fact_recursive(n - 1);
}

int main(){
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Factorial (iterative): %d\n", fact_iterative(num));
    printf("Factorial (recursive): %d\n", fact_recursive(num));

    return 0;
}

