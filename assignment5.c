
#include <stdio.h>

int main() {
    int n = 3;
    int rollNo;
    char name[50];
    float marks;

    // STEP 1: WRITE MULTIPLE RECORDS TO A FILE

    // Open the file in write mode.
    FILE *file = fopen("class_records.txt", "w");

    // Check whether the file opened successfully.
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("Enter details for 3 students:\n");

    // Accept and store details of three students.
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        printf("Enter Name: ");
        scanf("%49s", name);

        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Write student details into the file.
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close the file after writing.
    fclose(file);

    printf("\nAll records saved successfully!\n");

    // STEP 2: READ ALL RECORDS FROM THE FILE

    // Open the same file in read mode.
    file = fopen("class_records.txt", "r");

    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("\n--- Reading Records ---\n");

    // Read and display each line from the file.
    char buffer[150];

    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    // Close the file after reading.
    fclose(file);

    return 0;
}
