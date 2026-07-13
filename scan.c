#include <stdio.h>
#include "student.h"

// This function asks the user to enter information for every student
void scanStudents(Student students[], int size)
{
    int i, j;

    for (i = 0; i < size; i++)
    {
        printf("\n----- Student %d -----\n", i + 1);

        printf("Enter name: ");
        scanf(" %[^\n]", students[i].name);

        printf("Enter age: ");
        scanf("%d", &students[i].age);

        printf("Enter level: ");
        scanf(" %[^\n]", students[i].level);

        for (j = 0; j < NUM_SUBJECTS; j++)
        {
            printf("Enter mark for subject %d (out of %d): ", j + 1, MAX_MARK);
            scanf("%d", &students[i].marks[j]);
        }
    }
}
