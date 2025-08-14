//String Reversal without built-in fun

#include<stdio.h>

// Function to reverse string without strlen()
void reverseString(char str[]) {
    int len = 0, i;
    char temp;

    // Find length manually
    while (str[len] != '\0') {
        len++;
    }
    for (i = 0; i < len / 2; i++) {
        temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }
}

int main() {
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    reverseString(str);

    printf("Reversed string: %s\n", str);

    return 0;
}

