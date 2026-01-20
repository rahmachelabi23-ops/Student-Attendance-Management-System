#ifndef STRUCTURES_H
#define STRUCTURES_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_RECORDS 100

struct Student {
    char id[15];
    char name[100];
    char password[20];
};

struct Lecturer {
    char id[15];
    char name[100];
    char password[20];
};

struct Subject {
    char code[15];
    char name[100];
    char lecturerID[15];
};

struct Attendance {
    char studentID[15];
    char subjectCode[15];
    char date[20];
    int isPresent;
};

struct Warning {
    char studentID[15];
    char subjectCode[15];
    char message[250];
};

// Global arrays
extern struct Student students[MAX_RECORDS];
extern int studentCount;

extern struct Lecturer lecturers[MAX_RECORDS];
extern int lecturerCount;

extern struct Subject subjects[MAX_RECORDS];
extern int subjectCount;

extern struct Attendance attendances[MAX_RECORDS];
extern int attendanceCount;

extern struct Warning warnings[MAX_RECORDS];
extern int warningCount;

// Function prototypes
int loadAllData();
void saveAllData();
int loginUser(char *id, char *pass);
void academicMenu();
void lecturerMenu(char *lecturerID);
void studentMenu(char *studentID);

// From helpers
void flushInputBuffer();
void readLine(char *buffer, int size);
int strcasecmp_custom(const char *s1, const char *s2);
int containsSpace(const char *str);

#endif