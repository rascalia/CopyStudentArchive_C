/* PROGRAM CopyStudentArchive */
/* Program to call copyArchive, copy the entire content
 * of studentfile1 to studentfile2 */

/* DECLARATION: */
/* all names that are used globally declared here */
#include <stdio.h>
#include <conio.h>
#include "student.h"
/*typedef struct {int id;
    char name[25];
    float grade;
} Student;

/* procedure and function prototypes declared here #1#
void copyArchive(FILE *studentFile1, FILE *studentFile2);
/*copy the entire contents of studentfile1 to
 * studentfile2 #1#*/

void main()
{
    /* DECLARATION: */
    FILE *studentFile;  /* student archive */
    FILE *studentFile2;  /* new student archive */
    char nama[50];

    /* ALGORITHM: */
    printf("Masukkan nama Anda: ");
    scanf("%s", nama);
    printf("Halo, %s! Selamat datang di aplikasi konsol. \n", nama);
    copyArchive(studentFile, studentFile2);
    printf("File copied! but after git commit");
    getch();
}

/*void copyArchive(FILE *studentFile1,
                    FILE *studentFile2)
/*copy the entire contents of studentfile1 to
 * studentfile2 #1#
{
    /* DECLARATION: #1#
    Student studentRec; /* local variable to host a student data #1#

    /* ALGORITHM: #1#
    studentFile1 = fopen("StudentFile.dat", "rb");
    studentFile2 = fopen("StudentFile2.dat", "wb");
    while (fread(&studentRec, sizeof(studentRec), 1, studentFile1) == 1) {
        fwrite(&studentRec, sizeof(studentRec), 1, studentFile2);
    }
    fclose(studentFile1);
    fclose(studentFile2);
}*/



