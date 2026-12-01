#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

struct Student topStudent(struct Student s[], int n) {
    int highest = 0;

    for (int i = 1; i < n; i++) {
        if (s[i].marks > s[highest].marks) {
            highest = i;
        }
    }

    return s[highest];
}

int main() {
    struct Student s[3], top;

    for (int i = 0; i < 3; i++) {
        printf("Enter name, roll number and marks: ");
        scanf("%49s %d %f",
              s[i].name, &s[i].roll_no, &s[i].marks);
    }

    top = topStudent(s, 3);

    printf("\nTop Student Details:\n");
    printf("Name: %s\n", top.name);
    printf("Roll Number: %d\n", top.roll_no);
    printf("Marks: %.2f\n", top.marks);

    return 0;
}
