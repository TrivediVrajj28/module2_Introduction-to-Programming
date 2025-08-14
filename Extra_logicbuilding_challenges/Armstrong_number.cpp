//Armstrong number

#include<stdio.h>
#include<math.h>

int main() {
    int num, original, remainder, n = 0;
    double result = 0.0;

    printf("Enter an integer: ");
    scanf("%d", &num);
    
    original = num;

    while (original != 0) {
        original /= 10;
        ++n;
    }

    original = num;
    while (original != 0) {
        remainder = original % 10;
        result += pow(remainder, n);
        original /= 10;
    }
    if ((int)result == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);

    printf("\nArmstrong numbers between 1 and 1000 are:\n");
    for (int i = 1; i <= 1000; i++) {
        int temp = i, digits = 0;
        double sum = 0.0;

        while (temp != 0) {
            temp /= 10;
            digits++;
        }
        temp = i;
        while (temp != 0) {
            int rem = temp % 10;
            sum += pow(rem, digits);
            temp /= 10;
        }
        if ((int)sum == i)
            printf("%d ", i);
    }

    return 0;
}

