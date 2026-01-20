#include "structures.h"
#include "helpers.h"

void lecturerMenu(char *lecturerID) {
    int choice;
    do {
        printf("\n--- Lecturer Module ---\n");
        printf("1. Register Student to Subject\n");
        printf("2. Record Daily Attendance\n");
        printf("3. Update Attendance\n");
        printf("4. View Attendance List\n");
        printf("0. Logout\n");
        printf("Enter choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            flushInputBuffer();
            continue;
        }
        flushInputBuffer();

        if (choice == 1) {
            char sid[15], code[15];
            printf("Enter Student ID (no spaces): ");
            scanf("%14s", sid);
            flushInputBuffer();
            if (containsSpace(sid)) {
                printf("ID cannot contain spaces!\n");
                continue;
            }

            printf("Enter Subject Code (no spaces): ");
            scanf("%14s", code);
            flushInputBuffer();
            if (containsSpace(code)) {
                printf("Code cannot contain spaces!\n");
                continue;
            }

            int valid = 0;
            for (int i = 0; i < subjectCount; i++) {
                if (strcasecmp_custom(subjects[i].code, code) == 0 && strcasecmp_custom(subjects[i].lecturerID, lecturerID) == 0) valid = 1;
            }
            if (!valid) {
                printf("Invalid subject!\n");
                continue;
            }

            printf("Student registered to subject.\n");
        } else if (choice == 2) {
            char sid[15], code[15], date[20];
            int present;
            printf("Enter Student ID: ");
            scanf(" %14s", sid);
            flushInputBuffer();
            printf("Enter Subject Code: ");
            scanf("%14s", code);
            flushInputBuffer();
            printf("Enter Date (YYYY-MM-DD): ");
            readLine(date, sizeof(date));
            printf("Present (1) or Absent (0): ");
            scanf("%d", &present);
            flushInputBuffer();

            int valid = 0;
            for (int i = 0; i < subjectCount; i++) {
                if (strcasecmp_custom(subjects[i].code, code) == 0 && strcasecmp_custom(subjects[i].lecturerID, lecturerID) == 0) valid = 1;
            }
            if (!valid) {
                printf("Invalid subject!\n");
                continue;
            }

            strcpy(attendances[attendanceCount].studentID, sid);
            strcpy(attendances[attendanceCount].subjectCode, code);
            strcpy(attendances[attendanceCount].date, date);
            attendances[attendanceCount].isPresent = present;
            attendanceCount++;
            printf("Attendance recorded!\n");
        } else if (choice == 3) {
            char sid[15], code[15], date[20];
            printf("Enter Student ID: ");
            scanf("%14s", sid);
            flushInputBuffer();
            printf("Enter Subject Code: ");
            scanf("%14s", code);
            flushInputBuffer();
            printf("Enter Date: ");
            readLine(date, sizeof(date));

            for (int i = 0; i < attendanceCount; i++) {
                if (strcasecmp_custom(attendances[i].studentID, sid) == 0 && strcasecmp_custom(attendances[i].subjectCode, code) == 0 && strcasecmp_custom(attendances[i].date, date) == 0) {
                    printf("Current: %s. New (1/0): ", attendances[i].isPresent ? "Present" : "Absent");
                    scanf("%d", &attendances[i].isPresent);
                    flushInputBuffer();
                    printf("Updated!\n");
                    break;
                }
            }
        } else if (choice == 4) {
            for (int i = 0; i < subjectCount; i++) {
                if (strcasecmp_custom(subjects[i].lecturerID, lecturerID) == 0) {
                    printf("Subject %s:\n", subjects[i].code);
                    for (int j = 0; j < attendanceCount; j++) {
                        if (strcasecmp_custom(attendances[j].subjectCode, subjects[i].code) == 0) {
                            printf("  Student %s: %s on %s\n", attendances[j].studentID, attendances[j].isPresent ? "Present" : "Absent", attendances[j].date);
                        }
                    }
                }
            }
        } else if (choice == 0) {
            printf("Logging out...\n");
        } else {
            printf("Invalid choice.\n");
        }
    } while (choice != 0);
}