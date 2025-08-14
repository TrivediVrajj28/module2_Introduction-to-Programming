//Write a C program that takes two strings from the user and concatenates themusing strcat().
// Display the concatenated string and its length using strlen().

#include<stdio.h>
#include<string.h>
int main(){
    char str1[50],str2[50];

    printf("Enter first string: ");
    gets(str1);

    printf("Enter second string: ");
    gets(str2);

    strcat(str1, str2);

    printf("Concatenated string: %s\n", str1);
    printf("Length of string: %lu\n", strlen(str1));

    return 0;
}

