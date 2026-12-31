// Assignment 5 - AI Code Documentation
#include <stdio.h>

int main(void) {
    int n = 3, rollNo;
    char name[50], buffer[150];
    float marks;

    // Open a text file in write mode to store student records.
    FILE *file = fopen("class_records.txt", "w");

    // Stop safely if the file could not be opened.
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    // Repeat the input process for three students.
    printf("--- Enter Details for %d Students ---\n", n);
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);

        // Read the student's roll number.
        printf("Enter Roll Number: ");
        if (scanf("%d", &rollNo) != 1) { fclose(file); return 1; }

        // Read a full name, including spaces, with a safe length limit.
        printf("Enter Name: ");
        if (scanf(" %49[^\n]", name) != 1) { fclose(file); return 1; }

        // Read the student's marks.
        printf("Enter Marks: ");
        if (scanf("%f", &marks) != 1) { fclose(file); return 1; }

        // Write one formatted record into the file.
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close the file to finish writing.
    fclose(file);
    printf("\nAll 3 records successfully written!\n\n");

    // Reopen the same file in read mode.
    file = fopen("class_records.txt", "r");
    if (file == NULL) return 1;

    // Read each stored line until the end of the file.
    printf("--- Reading Records from class_records.txt ---\n");
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    // Close the file after reading all records.
    fclose(file);
    return 0;
}
