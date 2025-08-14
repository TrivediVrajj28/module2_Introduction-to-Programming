//Fibonacci Sequence

#include<stdio.h>

int fib_recursive(int n){
    if(n == 0) return 0;
    if(n == 1) return 1;
    return fib_recursive(n - 1) + fib_recursive(n - 2);
}
int fib_iterative(int n){
    int a = 0, b = 1, c, i;
    if(n == 0) return 0;
    if(n == 1) return 1;
    for(i = 2; i <= n; i++){
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}
int main(){
    int n, i;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci sequence (recursive):\n");
    for(i = 0; i < n; i++){
        printf("%d ", fib_recursive(i));
    }
    printf("\n");

    printf("Nth Fibonacci number (recursive): %d\n", fib_recursive(n - 1));
    printf("Nth Fibonacci number (iterative): %d\n", fib_iterative(n - 1));

    return 0;
}

