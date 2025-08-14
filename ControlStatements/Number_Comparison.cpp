//Write a C program that takes three numbers from the user and determines: o 
//The largest number. o The smallest number. ? Challenge: Solve the problem 
//using both if-else and switch-case statements.

#include<stdio.h>
int main(){
    int a, b, c;
    int largest, smallest;
    int choice;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    printf("Choose method (1 for if-else, 2 for switch): ");
    scanf("%d", &choice);

    switch(choice){
        case 1:
            if(a >= b && a >= c){
                largest = a;
            }
            else if(b >= a && b >= c){
                largest = b;
            }
            else{
                largest = c;
            }

            if(a <= b && a <= c){
                smallest = a;
            }
            else if(b <= a && b <= c){
                smallest = b;
            }
            else{
                smallest = c;
            }

            printf("Largest: %d\n", largest);
            printf("Smallest: %d\n", smallest);
            break;

        case 2:
            largest = (a > b) ? a : b;
            largest = (largest > c) ? largest : c;

            smallest = (a < b) ? a : b;
            smallest = (smallest < c) ? smallest : c;

            printf("Largest: %d\n", largest);
            printf("Smallest: %d\n", smallest);
            break;

        default:
            printf("Invalid choice\n");
    }

    return 0;
}

