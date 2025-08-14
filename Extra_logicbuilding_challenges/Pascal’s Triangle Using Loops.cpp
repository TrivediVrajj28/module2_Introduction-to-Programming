//Pascal’s Triangle Using Loops

#include<stdio.h>

int main() {
    int n, i, j;
    long long int C;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        C = 1;
        for(j = 0; j <= i; j++) {
            printf("%lld ", C);
            C = C * (i - j) / (j + 1);
        }
        printf("\n");
    }

    return 0;
}

