#include <stdio.h>

struct Student {
    char name[50];
    float marks1, marks2, marks3, marks4, marks5;
    float cgpa;
};

float getCGPA(float m1, float m2, float m3, float m4, float m5) {
    float total = m1 + m2 + m3 + m4 + m5;
    return (total / 500.0f) * 5.0f;
}

void printClass(float cgpa) {
    if (cgpa >= 4.5f) {
        printf("Class: First Class\n");
    } else if (cgpa >= 3.5f) {
        printf("Class: Second Class\n");
    } else if (cgpa >= 2.5f) {
        printf("Class: Third Class\n");
    } else {
        printf("Class: Fail\n");
    }
}

int main(void) {
    struct Student s;
    fgets(s.name, sizeof(s.name), stdin);
    scanf("%f %f %f %f %f", &s.marks1, &s.marks2, &s.marks3, &s.marks4, &s.marks5);

    s.cgpa = getCGPA(s.marks1, s.marks2, s.marks3, s.marks4, s.marks5);

    printf("Transcript\n");
    printf("Name: %s", s.name);
    printf("CGPA: %.2f\n", s.cgpa);
    printClass(s.cgpa);

    return 0;
}
