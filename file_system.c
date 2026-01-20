#include "structures.h"
#include "helpers.h"

// Global definitions
struct Student students[MAX_RECORDS];
int studentCount = 0;

struct Lecturer lecturers[MAX_RECORDS];
int lecturerCount = 0;

struct Subject subjects[MAX_RECORDS];
int subjectCount = 0;

struct Attendance attendances[MAX_RECORDS];
int attendanceCount = 0;

struct Warning warnings[MAX_RECORDS];
int warningCount = 0;

int loadAllData() {
    FILE *fp;
    char line[300];

    // Students
    fp = fopen("Students.txt", "r");
    if (fp) {
        studentCount = 0;
        while (fgets(line, sizeof(line), fp) && studentCount < MAX_RECORDS) {
            sscanf(line, "%14[^,],%99[^,],%19s", students[studentCount].id, students[studentCount].name, students[studentCount].password);
            studentCount++;
        }
        fclose(fp);
    }

    // Lecturers
    fp = fopen("Lecturers.txt", "r");
    if (fp) {
        lecturerCount = 0;
        while (fgets(line, sizeof(line), fp) && lecturerCount < MAX_RECORDS) {
            sscanf(line, "%14[^,],%99[^,],%19s", lecturers[lecturerCount].id, lecturers[lecturerCount].name, lecturers[lecturerCount].password);
            lecturerCount++;
        }
        fclose(fp);
    }

    // Subjects
    fp = fopen("Subjects.txt", "r");
    if (fp) {
        subjectCount = 0;
        while (fgets(line, sizeof(line), fp) && subjectCount < MAX_RECORDS) {
            sscanf(line, "%14[^,],%99[^,],%14s", subjects[subjectCount].code, subjects[subjectCount].name, subjects[subjectCount].lecturerID);
            subjectCount++;
        }
        fclose(fp);
    }

    // Attendance
    fp = fopen("Attendance.txt", "r");
    if (fp) {
        attendanceCount = 0;
        while (fgets(line, sizeof(line), fp) && attendanceCount < MAX_RECORDS) {
            sscanf(line, "%14[^,],%14[^,],%19[^,],%d", attendances[attendanceCount].studentID, attendances[attendanceCount].subjectCode, attendances[attendanceCount].date, &attendances[attendanceCount].isPresent);
            attendanceCount++;
        }
        fclose(fp);
    }

    // Warnings
    fp = fopen("Warnings.txt", "r");
    if (fp) {
        warningCount = 0;
        while (fgets(line, sizeof(line), fp) && warningCount < MAX_RECORDS) {
            sscanf(line, "%14[^,],%14[^,],%249s", warnings[warningCount].studentID, warnings[warningCount].subjectCode, warnings[warningCount].message);
            warningCount++;
        }
        fclose(fp);
    }

    return 1; // Success
}

void saveAllData() {
    FILE *fp;

    // Students
    fp = fopen("Students.txt", "w");
    for (int i = 0; i < studentCount; i++) {
        fprintf(fp, "%s,%s,%s\n", students[i].id, students[i].name, students[i].password);
    }
    fclose(fp);

    // Lecturers
    fp = fopen("Lecturers.txt", "w");
    for (int i = 0; i < lecturerCount; i++) {
        fprintf(fp, "%s,%s,%s\n", lecturers[i].id, lecturers[i].name, lecturers[i].password);
    }
    fclose(fp);

    // Subjects
    fp = fopen("Subjects.txt", "w");
    for (int i = 0; i < subjectCount; i++) {
        fprintf(fp, "%s,%s,%s\n", subjects[i].code, subjects[i].name, subjects[i].lecturerID);
    }
    fclose(fp);

    // Attendance
    fp = fopen("Attendance.txt", "w");
    for (int i = 0; i < attendanceCount; i++) {
        fprintf(fp, "%s,%s,%s,%d\n", attendances[i].studentID, attendances[i].subjectCode, attendances[i].date, attendances[i].isPresent);
    }
    fclose(fp);

    // Warnings
    fp = fopen("Warnings.txt", "w");
    for (int i = 0; i < warningCount; i++) {
        fprintf(fp, "%s,%s,%s\n", warnings[i].studentID, warnings[i].subjectCode, warnings[i].message);
    }
    fclose(fp);
}

int loginUser(char *id, char *pass) {
    // Academic
    if (strcasecmp_custom(id, "admin") == 0 && strcasecmp_custom(pass, "admin") == 0) return 1;

    // Lecturer
    for (int i = 0; i < lecturerCount; i++) {
        if (strcasecmp_custom(lecturers[i].id, id) == 0 && strcasecmp_custom(lecturers[i].password, pass) == 0) return 2;
    }

    // Student
    for (int i = 0; i < studentCount; i++) {
        if (strcasecmp_custom(students[i].id, id) == 0 && strcasecmp_custom(students[i].password, pass) == 0) return 3;
    }

    return 0;
}