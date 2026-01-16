#include <stdio.h>
#include <string.h>
#include "vehicle.h"
#include "delete.h"

/* delete by index */
void deleteVehicleByIndex(int index) {
    for (int i = index; i < count - 1; i++) {
        vehicles[i] = vehicles[i + 1];
    }
    count--;
}

/* show single vehicle with index */
void showOneVehicleWithIndex(int i) {
    printf("[%d] ID: %s | Type: %s | Brand: %s | Model: %s | Year: %d | Engine: %d\n",
           i,
           vehicles[i].id,
           vehicles[i].type,
           vehicles[i].brand,
           vehicles[i].model,
           vehicles[i].year,
           vehicles[i].engine);
}

/* confirmation */
int confirmDelete() {
    char c;
    printf("Are you sure? (y/n): ");
    scanf(" %c", &c);
    return (c == 'y' || c == 'Y');
}

void deleteVehicle() {
    int choice;

    while (1) {
        printf("\n--- Delete Vehicle ---\n");
        printf("1. Delete by ID\n");
        printf("2. Delete by Brand\n");
        printf("3. Delete by Model\n");
        printf("4. Delete by Type\n");
        printf("5. Delete by Year\n");
        printf("6. Back\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 6) return;

        char value[20];
        int year;

        /* input once */
        switch (choice) {
            case 1: printf("Enter ID: "); scanf("%s", value); break;
            case 2: printf("Enter Brand: "); scanf("%s", value); break;
            case 3: printf("Enter Model: "); scanf("%s", value); break;
            case 4: printf("Enter Type: "); scanf("%s", value); break;
            case 5: printf("Enter Year: "); scanf("%d", &year); break;
            default: printf("Invalid choice!\n"); continue;
        }

        int matchedIndexes[100];
        int matchCount = 0;

        /* find matches */
        for (int i = 0; i < count; i++) {
            int match = 0;

            switch (choice) {
                case 1: match = strcmp(vehicles[i].id, value) == 0; break;
                case 2: match = strcmp(vehicles[i].brand, value) == 0; break;
                case 3: match = strcmp(vehicles[i].model, value) == 0; break;
                case 4: match = strcmp(vehicles[i].type, value) == 0; break;
                case 5: match = vehicles[i].year == year; break;
            }

            if (match) {
                matchedIndexes[matchCount++] = i;
            }
        }

        if (matchCount == 0) {
            printf("No matching vehicles found.\n");
            continue;
        }

        /* show summary */
        printf("\n%d vehicle(s) found:\n", matchCount);
        for (int i = 0; i < matchCount; i++) {
            showOneVehicleWithIndex(matchedIndexes[i]);
        }

        /* delete options */
        int delChoice;
        printf("\nWhat do you want to do?\n");
        printf("1. Delete a specific index\n");
        printf("2. Delete all matched vehicles\n");
        printf("3. Cancel\n");
        printf("Enter choice: ");
        scanf("%d", &delChoice);

        if (delChoice == 3) continue;

        if (delChoice == 1) {
            int idx;
            printf("Enter index to delete: ");
            scanf("%d", &idx);

            int valid = 0;
            for (int i = 0; i < matchCount; i++) {
                if (matchedIndexes[i] == idx) {
                    valid = 1;
                    break;
                }
            }

            if (!valid) {
                printf(" Invalid index selection.\n");
                continue;
            }

            if (confirmDelete()) {
                deleteVehicleByIndex(idx);
                printf(" Vehicle deleted successfully.\n");
            }

        } else if (delChoice == 2) {

            if (!confirmDelete()) continue;

            /* delete from last to first */
            for (int i = matchCount - 1; i >= 0; i--) {
                deleteVehicleByIndex(matchedIndexes[i]);
            }
            printf(" All matched vehicles deleted.\n");
        }
    }
}
