#include <stdio.h>
#include "student.h" // sief doing file.h after check with me

int main()
{
    Student students[NUM_STUDENTS];
    
    /*
    Ahmed ayman donig 1and2 the sobhy take the same variables and doing 3-4
    Step 1: Read information for all students
    ahmed ayman must explain to sobhy by doing // then explain or connect with him while he writing
    */ 
    scanStudents(students, NUM_STUDENTS);

    // Step 2: Calculate the total marks for each student 
    calcTotal(students, NUM_STUDENTS);

    // Step 3: Calculate the percentage and pass/fail status
    calcPercentage(students, NUM_STUDENTS);

    // Step 4: Print the final report for all students
    printReport(students, NUM_STUDENTS);

    return 0;
    
}
