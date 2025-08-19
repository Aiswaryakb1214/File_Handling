#include <stdio.h>
#include <string.h> // Required for strlen() and potentially other string functions

int main() {
    char studentNames[3][100]; // Array to store 3 student names, each up to 99 characters + null terminator
    FILE *fptr; // File pointer

    // Open file in write mode
    fptr = fopen("student_names.txt", "w");
    if (fptr == NULL) {
        printf("Error opening file!\n");
        return 1; // Indicate an error
    }

    printf("Enter names of three students:\n");

    // Loop to get names from user and write to file
    for (int i = 0; i < 3; i++) {
        printf("Student %d: ", i + 1);
        fgets(studentNames[i], sizeof(studentNames[i]), stdin); // Read input including spaces

        // Remove trailing newline character if present from fgets
        studentNames[i][strcspn(studentNames[i], "\n")] = 0; 

        fprintf(fptr, "%s\n", studentNames[i]); // Write name to file
    }

    fclose(fptr); // Close the file

    // Print names to serial monitor (console)
    printf("\nNames printed to serial monitor:\n");
    for (int i = 0; i < 3; i++) {
        printf("%s\n", studentNames[i]);
    }

    return 0; // Indicate successful execution
}