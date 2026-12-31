// Assignment 3 - Student Records
#include <stdio.h>
int main(void) {
    int n = 3, rollNo;
    char name[50], buffer[150];
    float marks;
    FILE *file = fopen("class_records.txt", "w");
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }
    printf("--- Enter Details for %d Students ---\n", n);
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Enter Roll Number: ");
        if (scanf("%d", &rollNo) != 1) { fclose(file); return 1; }
        printf("Enter Name: ");
        if (scanf(" %49[^\n]", name) != 1) { fclose(file); return 1; }
        printf("Enter Marks: ");
        if (scanf("%f", &marks) != 1) { fclose(file); return 1; }
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }
    fclose(file);
    printf("\nAll 3 records successfully written!\n\n");
    file = fopen("class_records.txt", "r");
    if (file == NULL) return 1;
    printf("--- Reading Records from class_records.txt ---\n");
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }
    fclose(file);
    return 0;
}
