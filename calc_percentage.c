#include <string.h>
#include "student.h"

void calcPercentage(Student students[], int size)
{
    int i;
    int maxTotal;

    maxTotal = NUM_SUBJECTS * MAX_MARK;

    for (i = 0; i < size; i++)
    {
        students[i].percentage = ((float) students[i].total / maxTotal) * 100;

        if (students[i].percentage >= PASS_PERCENTAGE)
        {
            strcpy(students[i].status, "Pass");
        }
        else
        {
            strcpy(students[i].status, "Fail");
        }
    }
}
