/*
Name:wachira stalon wangaru
Reg no:CT101/G/26484/25
Course:computer science group A
*/
#include <stdio.h>
#include <string.h> // Though not strictly needed for the current code, good practice for string functions

void simple_file_example() {
    FILE *file_ptr;
    char buffer[100]; // Buffer to store the read message

    // --- 1. Writing to the file (Creation or Overwriting) ---
    printf("1. Writing to file (simple.txt) ---\n");
    // Open file in write mode "w"
    file_ptr = fopen("simple.txt", "w");

    if (file_ptr == NULL) {
        printf("Error: Could not open file for writing.\n");
        return; // Terminate if file can't be opened
    }

    // Write a message to the file
    fprintf(file_ptr, "Hello, this is a simple text file operation example.\n");

    // Close the file
    fclose(file_ptr);
    printf("Writing successful. File closed.\n\n");

    // --- 2. Reading from the file (simple.txt) ---
    printf("2. Reading from file (simple.txt) ---\n");
    // Open file in read mode "r"
    file_ptr = fopen("simple.txt", "r");

    if (file_ptr == NULL) {
        printf("Error: Could not open file for reading.\n");
        return; // Terminate if file can't be opened
    }

    // Read the content from the file into the buffer
    // Reads up to 99 characters or until EOF is reached
    if (fgets(buffer, sizeof(buffer), file_ptr) != NULL) {
        printf("Content read from file: %s", buffer);
    } else {
        // *Correction:* Your original code had an 'else' block here.
        // It's technically okay, but this check ensures the file is closed
        // and provides a more specific message if reading fails.
        printf("File was empty or read failed.\n");
    }

    // Close the file
    fclose(file_ptr);
    printf("Reading successful. File closed.\n"); // Moved the success message here

}

int main() {
    simple_file_example();
    return 0;
}
