#include "structures.h"
#include "helpers.h"

int main() {
    if (!loadAllData()) {
        printf("Error loading data!\n");
        return 1;
    }

    char id[15], pass[20];
    int role;

    while (1) {
        printf("Enter ID (or 'exit' to quit): ");
        scanf("%14s", id);
        flushInputBuffer();
        if (strcasecmp_custom(id, "exit") == 0) break;

        printf("Enter Password: ");
        scanf("%19s", pass);
        flushInputBuffer();

        role = loginUser(id, pass);
        if (role == 0) {
            printf("Invalid login!\n");
            continue;
        }

        if (role == 1) academicMenu();
        else if (role == 2) lecturerMenu(id);
        else if (role == 3) studentMenu(id);
    }

    saveAllData();
    printf("Data saved. Goodbye!\n");
    return 0;
}

