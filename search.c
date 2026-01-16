#include <stdio.h>
#include <string.h>
#include "vehicle.h"
#include "search.h"
#include "update.h"
#include "delete.h"

void searchVehicleById() {
    char searchId[20];
    int foundIndex = -1;

    printf("\n--- Search Vehicle by ID ---\n");
    printf("Enter Vehicle ID: ");
    scanf("%s", searchId);

    /* 🔍 Search by ID */
    for (int i = 0; i < count; i++) {
        if (strcmp(vehicles[i].id, searchId) == 0) {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex == -1) {
        printf("Vehicle with ID '%s' not found!\n", searchId);
        return;
    }

    /* ✅ Vehicle Found → Show details */
    printf("\n---Vehicle Found!---\n");
    printf("ID: %s\n", vehicles[foundIndex].id);
    printf("Type: %s\n", vehicles[foundIndex].type);
    printf("Model: %s\n", vehicles[foundIndex].model);
    printf("Brand: %s\n", vehicles[foundIndex].brand);
    printf("Year: %d\n", vehicles[foundIndex].year);
    printf("Engine: %d cc\n", vehicles[foundIndex].engine);

    /* 🎯 Action Menu */
    int choice;
    printf("\nWhat do you want to do?\n");
    printf("1. Update this vehicle\n");
    printf("2. Delete this vehicle\n");
    printf("3. Back\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            updateVehicleByIndex(foundIndex);
            break;

        case 2:
            deleteVehicleByIndex(foundIndex);
            break;

        case 3:
            break;

        default:
            printf("Invalid choice!\n");
    }
}
