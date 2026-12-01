#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

void display(struct Student s) {
    printf("Name: %s\n", s.name);
    printf("Roll Number: %d\n", s.roll_no);
    printf("Marks: %.2f\n", s.marks);
}

int main() {
    struct Student s;

    printf("Enter name, roll number and marks: ");
    scanf("%49s %d %f",
          s.name, &s.roll_no, &s.marks);

    display(s);

    return 0;
}
