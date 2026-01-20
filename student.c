#include "structures.h"
#include "helpers.h"

void studentMenu(char *studentID) {
    int choice;
    do {
        printf("\n--- Student Module ---\n");
        printf("1. View Attendance Percentage\n");
        printf("2. View Warnings\n");
        printf("0. Logout\n");
        printf("Enter choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            flushInputBuffer();
            continue;
        }
        flushInputBuffer();

        if (choice == 1) {
            int hasAttendance = 0;
            printf("\n=== Your Attendance Report ===\n");
            for (int i = 0; i < subjectCount; i++) {
                int total = 0, present = 0;
                for (int j = 0; j < attendanceCount; j++) {
                    if (strcasecmp_custom(attendances[j].studentID, studentID) == 0 && strcasecmp_custom(attendances[j].subjectCode, subjects[i].code) == 0) {
                        total++;
                        if (attendances[j].isPresent) present++;                    }
                }
                if (total > 0) {
                    hasAttendance = 1;
                    float percent = (float)present / total * 100;
                    printf("Subject %s: %.2f%% (%d/%d)", subjects[i].code, percent, present, total);
                    if (percent < 80) {
                        printf(" - WARNING: Attendance below 80%%! Risk of academic penalty.\n");
                    } else {
                        printf("\n");
                    }
                }
            }
            if (!hasAttendance) {
                printf("No attendance records found for your ID.\n");
            }
            printf("==============================\n");
        } else if (choice == 2) {
            int found = 0;
            for (int i = 0; i < warningCount; i++) {
                if (strcasecmp_custom(warnings[i].studentID, studentID) == 0) {
                    printf("%s\n", warnings[i].message);
                    found = 1;
                }
            }
            if (!found) printf("No warnings.\n");
        } else if (choice == 0) {
            printf("Logging out...\n");
        } else {
            printf("Invalid choice.\n");
        }
    } while (choice != 0);
}