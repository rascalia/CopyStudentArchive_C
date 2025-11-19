//
// Created by P1G3 on 11/18/2025.
//

#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>

typedef struct {int id;
    char name[25];
    float grade;
} Student;

/* procedure and function prototypes declared here */
void copyArchive(FILE *studentFile1, FILE *studentFile2);
/*copy the entire contents of studentfile1 to
 * studentfile2 */

void copyArchive(FILE *studentFile1,
                        FILE *studentFile2)
/*copy the entire contents of studentfile1 to
 * studentfile2 */
{
    /* DECLARATION: */
    Student studentRec; /* local variable to host a student data */

    /* ALGORITHM: */
    studentFile1 = fopen("StudentFile.dat", "rb");
    studentFile2 = fopen("StudentFile2.dat", "wb");
    while (fread(&studentRec, sizeof(studentRec), 1, studentFile1) == 1) {
        fwrite(&studentRec, sizeof(studentRec), 1, studentFile2);
    }
    fclose(studentFile1);
    fclose(studentFile2);
}

#endif //STUDENT_H
