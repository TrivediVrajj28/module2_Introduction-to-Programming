//Write a C program that uses the break statement to stop printing numbers 
//when it reaches 5. Modify the program to skip printing the number 3 usingthecontinue statement.

#include<stdio.h>
int main(){
    int i;

    // break
    for(i = 1; i <= 10; i++){
        if(i == 5){
            break;
        }
        printf("%d\n", i);
    }
    printf("\n");
    
    // continue
    for(i = 1; i <= 10; i++){
        if(i == 3){
            continue;
        }
        printf("%d\n", i);
    }
    return 0;
}

