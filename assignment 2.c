
#include <stdio.h>

int main() {
    FILE *fp;
    char name[50];

    fp = fopen("student.txt", "w");

    if (fp == NULL) {
        printf("File cannot be opened.\n");
        return 1;
    }

    printf("Enter student name: ");
    scanf("%49s", name);

    fprintf(fp, "Student Name: %s\n", name);

    fclose(fp);

    fp = fopen("student.txt", "r");

    if (fp == NULL) {
        printf("File cannot be opened.\n");
        return 1;
    }

    char ch;
    printf("\nReading from file:\n");

    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}
