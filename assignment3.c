
#include <stdio.h>

struct Student {
    int roll_no;
    char name[50];
    float marks;
};

int main() {
    struct Student s[3];
    FILE *fp;

    fp = fopen("students.txt", "w");

    if (fp == NULL) {
        printf("File cannot be opened.\n");
        return 1;
    }

    for (int i = 0; i < 3; i++) {
        printf("Enter details of student %d\n", i + 1);

        printf("Roll number: ");
        scanf("%d", &s[i].roll_no);

        printf("Name: ");
        scanf("%49s", s[i].name);

        printf("Marks: ");
        scanf("%f", &s[i].marks);

        fprintf(fp, "%d %s %.2f\n",
                s[i].roll_no, s[i].name, s[i].marks);
    }

    fclose(fp);

    fp = fopen("students.txt", "r");

    if (fp == NULL) {
        printf("File cannot be opened.\n");
        return 1;
    }

    printf("\nStudent Records:\n");

    for (int i = 0; i < 3; i++) {
        if (fscanf(fp, "%d %49s %f",
                   &s[i].roll_no, s[i].name,
                   &s[i].marks) == 3) {
            printf("%d %s %.2f\n",
                   s[i].roll_no, s[i].name,
                   s[i].marks);
        }
    }

    fclose(fp);

    return 0;
}
