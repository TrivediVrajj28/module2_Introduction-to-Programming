//Word Count

#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main() {
    char sentence[200];
    char longest[50] = "";
    char word[50];
    int i = 0, j = 0, maxLen = 0, count = 0;

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    for (i = 0; sentence[i] != '\0'; i++) {
        if (!isspace(sentence[i]) && sentence[i] != '\n') {
            word[j++] = sentence[i];
        } else {
            if (j > 0) {
                word[j] = '\0';
                count++;
                if (j > maxLen) {
                    maxLen = j;
                    strcpy(longest, word);

