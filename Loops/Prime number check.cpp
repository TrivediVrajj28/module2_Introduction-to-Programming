//check prime number

#include<stdio.h>
int main(){
    int num, i, j, isPrime;

    printf("Enter a number: ");
    scanf("%d", &num);

    // check if the number is prime
    isPrime = 1;
    if(num <= 1){
        isPrime = 0;
    }else{
        for(i = 2; i <= num / 2; i++){
            if(num % i == 0){
                isPrime = 0;
                break;
            }
        }
    }

    if(isPrime == 1){
        printf("%d is a prime number\n", num);
    }else{
        printf("%d is not a prime number\n", num);
    }

    // print all prime numbers between 1 and num
    printf("Prime numbers between 1 and %d are:\n", num);
    for(i = 2; i <= num; i++){
        isPrime = 1;
        for(j = 2; j <= i / 2; j++){
            if(i % j == 0){
                isPrime = 0;
                break;
            }
        }
        if(isPrime == 1){
            printf("%d\n", i);
        }
    }

    return 0;
}

