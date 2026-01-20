#include "structures.h"
#include "helpers.h"

void academicMenu() {
    int choice;
    do {
        printf("\n--- Academic Module ---\n");
        printf("1. Register New Lecturer\n");
        printf("2. Register New Subject\n");
        printf("3. View Attendance Report by Subject\n");
        printf("4. View Attendance Report by Lecturer\n");
        printf("5. View Student Attendance Percentage\n");
        printf("6. Issue Warning for Low Attendance\n");
        printf("7. View Warning History\n");
        printf("0. Logout\n");
        printf("Enter choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Try again.\n");
            flushInputBuffer();
            continue;
        }
        flushInputBuffer();

        if (choice == 1) {
            char id[15], name[100], pass[20];

            printf("Enter Lecturer ID (no spaces, e.g., L001): ");
            scanf("%14s", id);
            flushInputBuffer();
            if (containsSpace(id)) {
                printf("ID cannot contain spaces!\n");
                continue;
            }

            int exists = 0;
            for (int i = 0; i < lecturerCount; i++) {
                if (strcasecmp_custom(lecturers[i].id, id) == 0) exists = 1;
            }
            if (exists) {
                printf("ID already exists!\n");
                continue;
            }

            printf("Enter Name (spaces allowed): ");
            readLine(name, sizeof(name));

            printf("Enter Password: ");
            scanf("%19s", pass);
            flushInputBuffer();

            strcpy(lecturers[lecturerCount].id, id);
            strcpy(lecturers[lecturerCount].name, name);
            strcpy(lecturers[lecturerCount].password, pass);
            lecturerCount++;
            printf("Lecturer registered!\n");
        } else if (choice == 2) {
            char code[15], name[100], lid[15];

            printf("Enter Subject Code (no spaces, e.g., AIT101): ");
            scanf("%14s", code);
            flushInputBuffer();
            if (containsSpace(code)) {
                printf("Code cannot contain spaces!\n");
                continue;
            }

            printf("Enter Subject Name (spaces allowed): ");
            readLine(name, sizeof(name));

            printf("Enter Lecturer ID: ");
            scanf("%14s", lid);
            flushInputBuffer();

            int exists = 0;
            for (int i = 0; i < lecturerCount; i++) {
                if (strcasecmp_custom(lecturers[i].id, lid) == 0) exists = 1;
            }
            if (!exists) {
                printf("Lecturer ID not found!\n");
                continue;
            }

            strcpy(subjects[subjectCount].code, code);
            strcpy(subjects[subjectCount].name, name);
            strcpy(subjects[subjectCount].lecturerID, lid);
            subjectCount++;
            printf("Subject registered!\n");
        } else if (choice == 3) {
            char code[15];
            printf("Enter Subject Code: ");
            scanf("%14s", code);
            flushInputBuffer();

            printf("Attendance for %s:\n", code);
            for (int i = 0; i < attendanceCount; i++) {
                if (strcasecmp_custom(attendances[i].subjectCode, code) == 0) {
                    printf("Student %s: %s on %s\n", attendances[i].studentID, attendances[i].isPresent ? "Present" : "Absent", attendances[i].date);
                }
            }
        } else if (choice == 4) {
            char lid[15];
            printf("Enter Lecturer ID: ");
            scanf("%14s", lid);
            flushInputBuffer();

            for (int i = 0; i < subjectCount; i++) {
                if (strcasecmp_custom(subjects[i].lecturerID, lid) == 0) {
                    printf("Subject %s:\n", subjects[i].code);
                    for (int j = 0; j < attendanceCount; j++) {
                        if (strcasecmp_custom(attendances[j].subjectCode, subjects[i].code) == 0) {
                            printf("  Student %s: %s\n", attendances[j].studentID, attendances[j].isPresent ? "Present" : "Absent");
                        }
                    }
                }
            }
        } else if (choice == 5) {
            char sid[15];
            printf("Enter Student ID: ");
            scanf("%14s", sid);
            flushInputBuffer();

            int hasRecords = 0;
            printf("\n=== Attendance Report for Student %s ===\n", sid);
            for (int i = 0; i < subjectCount; i++) {
                int total = 0, present = 0;
                for (int j = 0; j < attendanceCount; j++) {
                    if (strcasecmp_custom(attendances[j].studentID, sid) == 0 && strcasecmp_custom(attendances[j].subjectCode, subjects[i].code) == 0) {
                        total++;
                        if (attendances[j].isPresent) present++;
                    }
                }
                if (total > 0) {
                    hasRecords = 1;
                    float percent = (float)present / total * 100;
                    printf("Subject %s: %.2f%% (%d/%d)\n", subjects[i].code, percent, present, total);
                }
            }
            if (!hasRecords) {
                printf("No attendance records found for this student.\n");
            }
            printf("==========================================\n");
        } else if (choice == 6) {
            char sid[15];
            printf("Enter Student ID: ");
            scanf("%14s", sid);
            flushInputBuffer();

            int warningsIssued = 0;
            printf("\n=== Checking Attendance for Student %s ===\n", sid);
            for (int i = 0; i < subjectCount; i++) {
                int total = 0, present = 0;
                for (int j = 0; j < attendanceCount; j++) {
                    if (strcasecmp_custom(attendances[j].studentID, sid) == 0 && strcasecmp_custom(attendances[j].subjectCode, subjects[i].code) == 0) {
                        total++;
                        if (attendances[j].isPresent) present++;
                    }
                }
                if (total > 0) {
                    float percent = (float)present / total * 100;
                    printf("Subject %s: %.2f%% (%d/%d) - ", subjects[i].code, percent, present, total);
                    if (percent < 80) {
                        char message[250];
                        snprintf(message, 250, "Warning: Student %s has %.2f%% attendance in %s - below 80%%.", sid, percent, subjects[i].code);
                        strcpy(warnings[warningCount].studentID, sid);
                        strcpy(warnings[warningCount].subjectCode, subjects[i].code);
                        strcpy(warnings[warningCount].message, message);
                        warningCount++;
                        warningsIssued++;
                        printf("WARNING ISSUED!\n");
                    } else {
                        printf("OK (above 80%%)\n");
                    }
                }
            }
            if (warningsIssued > 0) {
                printf("\nTotal warnings issued: %d\n", warningsIssued);
            } else {
                printf("\nNo warnings needed. All attendance above 80%% or no records found.\n");
            }
            printf("==========================================\n");
        } else if (choice == 7) {
            printf("\n=== Warning History ===\n");
            if (warningCount == 0) {
                printf("No warnings have been issued yet.\n");
            } else {
                for (int i = 0; i < warningCount; i++) {
                    printf("%d. %s\n", i+1, warnings[i].message);
                }
                printf("\nTotal warnings: %d\n", warningCount);
            }
            printf("=======================\n");
        } else if (choice == 0) {
            printf("Logging out...\n");
        } else {
            printf("Invalid choice.\n");
        }
    } while (choice != 0);
}