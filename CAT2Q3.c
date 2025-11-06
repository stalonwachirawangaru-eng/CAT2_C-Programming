/*
Name:wachira stalon wangaru
Reg no:CT101/G/26484/25
Course:computer science group A
*/
#include <stdio.h>
#include <stdlib.h>

void simple_file_example() {
    FILE *file_ptr;
    char buffer[100]; // Buffer to store the read message

    // 1. Writing to the file (Creation or Overwriting)
    printf("--- 1. Writing to file (simple.txt) ---\n");
    
    // Open file in write mode ("w")
    file_ptr = fopen("simple.txt", "w");
    
    if (file_ptr == NULL) {
        printf("Error: Could not open file for writing.\n");
        return;
    }
    
    // Write a message to the file
    fprintf(file_ptr, "Hello, this is a simple text file operation in C!");
    
    // Close the file
    fclose(file_ptr);
    printf("Writing successful. File closed.\n\n");

    // 2. Reading from the file
    printf("--- 2. Reading from file (simple.txt) ---\n");
    
    // Open file in read mode ("r")
    file_ptr = fopen("simple.txt", "r");
    
    if (file_ptr == NULL) {
        printf("Error: Could not open file for reading.\n");
        return;
    }

    // Read the content from the file into the buffer
    // Reads up to 99 characters or until EOF is reached
    if (fgets(buffer, sizeof(buffer), file_ptr) != NULL) {
        printf("Content read from file:\n>> %s\n", buffer);
    } else {
        printf("File was empty or read failed.\n");
    }

    // Close the file
    fclose(file_ptr);
    printf("\nReading successful. File closed.\n");
}

int main() {
    simple_file_example();
    return 0;
}