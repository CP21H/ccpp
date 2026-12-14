#include <stdio.h>

int main(void) {
    FILE *fp;                       // Variable to represent the file pointer

    fp = fopen("hello.txt", "r");   // Open file for reading

    int c = fgetc(fp);              // Read a character from the file
    printf("%c\n", c);              // Print the character read
    
    fclose(fp);                     // Close the file
}