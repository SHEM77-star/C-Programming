/*
Name:Shem Omondi
Reg no:CT100/G/21307/23
Description:binary_file_named_results.dat
*/

#include <stdio.h>

#define MAX_STUDENTS 100

typedef struct {
    int student_id;
    char name[50];
    float marks[3]; // 3 subjects
    float total;
} Student;

void calculateTotal(Student *s) {
    s->total = s->marks[0] + s->marks[1] + s->marks[2];
}

void displayStudents(Student students[], int count) {
    printf("Student ID\tName\tTotal Marks\n");
    int i;
    for (i = 0; i < count; i++) {
        printf("%d\t%s\t%.2f\n", students[i].student_id, students[i].name, students[i].total);
    }
}

int main() {
Student students[MAX_STUDENTS];
    int count = 0, choice;
    
    while (1) {
        printf("1. Add Student\n2. Display Students\n3. Exit\n");
        scanf("%d", &choice);
        
        if (choice == 1) {
            printf("Enter student ID, name, marks (3 subjects): ");
            scanf("%d %s %f %f %f", &students[count].student_id, students[count].name, &students[count].marks[0], &students[count].marks[1], &students[count].marks[2]);
            calculateTotal(&students[count]);
            count++;
        } else if (choice == 2) {
            displayStudents(students, count);
        } else {
            break;
        }
    }
    
    return 0;
    
}