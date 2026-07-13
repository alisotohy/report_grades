#ifndef STUDENT_H
#define STUDENT_H

#define NUM_STUDENTS 5
#define NUM_SUBJECTS 3
#define MAX_MARK 100
#define PASS_PERCENTAGE 50.0

typedef struct
{
    char name[50];
    int age;
    char level[20];
    int marks[NUM_SUBJECTS];
    int total;
    float percentage;
    char status[10];   // "Pass" or "Fail"
} Student;

void scanStudents(Student students[], int size);

void calcTotal(Student students[], int size);

void calcPercentage(Student students[], int size);

void printReport(Student students[], int size);

#endif
