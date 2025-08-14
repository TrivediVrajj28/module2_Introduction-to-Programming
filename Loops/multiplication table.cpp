//multiplication table

#include<stdio.h>
int main(){
    int num, range, i;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Enter range: ");
    scanf("%d", &range);

    for(i = 1; i <= range; i++){
        printf("%d x %d = %d\n", num, i, num * i);
    }

    return 0;
}

