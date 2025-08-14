//Palindrome Check

#include<stdio.h>
#include<string.h>

int isNumberPalindrome(int num){
    int original = num;
    int reversed = 0, digit;

    while(num > 0){
        digit = num % 10;
        reversed = reversed * 10 + digit;
        num = num / 10;
    }

    if(original == reversed)
        return 1; // palindrome
    else
        return 0; // not 
}

int isStringPalindrome(char str[]){
    int len = strlen(str);
    int i;

    for(i = 0; i < len / 2; i++){
        if(str[i] != str[len - i - 1])
            return 0; // not 
    }
    return 1; // palindrome
}

int main(){
    int num;
    char str[100];

    printf("Enter a number: ");
    scanf("%d", &num);

    if(isNumberPalindrome(num))

