//Pascal’s Triangle Using recursion

#include<stdio.h>

long long int combination(int n, int r) {
    if(r == 0 || r == n)
        return 1;
    return combination(n - 1, r - 1) + combination(n - 1, r);
}

int main() {
    int n, i, j;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        for(j = 0; j <= i; j++) {
            printf("%lld ", combination(i, j));
        }
        printf("\n");
    }

    return 0;
}

