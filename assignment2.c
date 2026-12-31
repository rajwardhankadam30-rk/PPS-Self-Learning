// Assignment 2 - File Handling
#include <stdio.h>
int main(void) {
    int rollNo;
    char name[50], buffer[150];
    FILE *file = fopen("student.txt", "w");
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }
    printf("Enter Roll Number: ");
    if (scanf("%d", &rollNo) != 1) { fclose(file); return 1; }
    printf("Enter Name: ");
    if (scanf(" %49[^\n]", name) != 1) { fclose(file); return 1; }
    fprintf(file, "Roll Number: %d\nName: %s\n", rollNo, name);
    fclose(file);
    printf("Data successfully written!\n\n");
    file = fopen("student.txt", "r");
    if (file == NULL) return 1;
    printf("--- Reading from student.txt ---\n");
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }
    fclose(file);
    return 0;
}
