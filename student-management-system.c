#include <stdio.h>

struct Student {
    int id;
    char name[50];
    float marks;
};

int main() {
    struct Student s[5];
    int n, i, searchId, found = 0;

    printf("===== Student Record Management System =====\n");

    printf("Enter number of students: ");
    scanf("%d", &n);

    // Add Student Details
    for(i = 0; i < n; i++) {
        printf("\nEnter details for Student %d\n", i + 1);

        printf("Student ID: ");
        scanf("%d", &s[i].id);

        printf("Student Name: ");
        scanf("%s", s[i].name);

        printf("Student Marks: ");
        scanf("%f", &s[i].marks);
    }

    // Display Student Details
    printf("\n===== Student Records =====\n");

    for(i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("ID    : %d\n", s[i].id);
        printf("Name  : %s\n", s[i].name);
        printf("Marks : %.2f\n", s[i].marks);
    }

    // Search Student
    printf("\nEnter Student ID to Search: ");
    scanf("%d", &searchId);

    for(i = 0; i < n; i++) {
        if(s[i].id == searchId) {
            printf("\nStudent Found!\n");
            printf("ID    : %d\n", s[i].id);
            printf("Name  : %s\n", s[i].name);
            printf("Marks : %.2f\n", s[i].marks);
            found = 1;
            break;
        }
    }

    if(found == 0) {
        printf("\nStudent Not Found!\n");
    }

    return 0;
}
