

//Write a C program to create a file, write a string into it, close the file, thenopen the file again to
// read and display its contents.

#include<stdio.h>
int main(){
    file *fp;
    char str[100];

    fp = fopen("myfile.txt", "w");
    printf("Enter a string: ");
    gets(str);
    fputs(str, fp);
    fclose(fp);

    fp = fopen("myfile.txt", "r");
    fgets(str, 100, fp);
    printf("File contents: %s\n", str);
    fclose(fp);

    return 0;
}

