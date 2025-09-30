#include <stdio.h>
#include <stdlib.h>

struct Student {
    int id;
    char name[50];
    float marks;
};

int main() {
    struct Student s;
    FILE *fp;
    int n, i;

    fp = fopen("students.txt", "w");
    if (!fp) {
        printf("File error\n");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter ID, Name, Marks: ");
        scanf("%d %s %f", &s.id, s.name, &s.marks);
        fprintf(fp, "%d %s %.2f\n", s.id, s.name, s.marks);
    }
    fclose(fp);

    printf("\nRecords saved to students.txt\n");
    return 0;
}
