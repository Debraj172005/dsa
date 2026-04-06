#include <stdio.h>

int main() {
    int num_courses = 5;
    char *courses[] = {"Math", "Physics", "Chemistry", "Biology", "Environment"};
    float marks[num_courses];
    float sum = 0.0, average;
    for (int i = 0; i < num_courses; i++) {
        printf("Enter marks for %s: ", courses[i]);
        scanf("%f", &marks[i]);
        sum += marks[i];
    }

    average = sum / num_courses;

    printf("Average marks: %.2f\n", average);

    return 0;
}