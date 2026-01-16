#include <stdio.h>
#include <string.h>
#include "vehicle.h"
#include "update.h"

void printSingleVehicleTable(int index) {
    printf("\nNo  ID        Type     Model        Brand        Year  Engine\n");
    printf("---------------------------------------------------------------\n");
    printf("%-3d %-9s %-8s %-12s %-12s %-5d %-6d\n",
           1,
           vehicles[index].id,
           vehicles[index].type,
           vehicles[index].model,
           vehicles[index].brand,
           vehicles[index].year,
           vehicles[index].engine);
    printf("---------------------------------------------------------------\n");
}

void updateMenu(int index) {
    int choice;

    while (1) {
        printf("\n--- Update Menu ---\n");
        printf("1. Update ID\n");
        printf("2. Update Type\n");
        printf("3. Update Brand\n");
        printf("4. Update Model\n");
        printf("5. Update Year\n");
        printf("6. Update Engine\n");
        printf("7. Update All Information\n");
        printf("8. Back\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter New ID: ");
                scanf("%s", vehicles[index].id);
                break;
            case 2:
                printf("Enter New Type: ");
                scanf("%s", vehicles[index].type);
                break;
            case 3:
                printf("Enter New Brand: ");
                scanf("%s", vehicles[index].brand);
                break;
            case 4:
                printf("Enter New Model: ");
                scanf("%s", vehicles[index].model);
                break;
            case 5:
                printf("Enter New Year: ");
                scanf("%d", &vehicles[index].year);
                break;
            case 6:
                printf("Enter New Engine Capacity: ");
                scanf("%d", &vehicles[index].engine);
                break;
            case 7:
                printf("Enter New ID: ");
                scanf("%s", vehicles[index].id);
                printf("Enter New Type: ");
                scanf("%s", vehicles[index].type);
                printf("Enter New Brand: ");
                scanf("%s", vehicles[index].brand);
                printf("Enter New Model: ");
                scanf("%s", vehicles[index].model);
                printf("Enter New Year: ");
                scanf("%d", &vehicles[index].year);
                printf("Enter New Engine Capacity: ");
                scanf("%d", &vehicles[index].engine);
                break;
            case 8:
                return;
            default:
                printf("Invalid choice!\n");
        }

        printf("\n Updated Vehicle Info:\n");
        printSingleVehicleTable(index);
    }
}

void updateVehicle() {
    char searchId[20];
    int index = -1;

    printf("\n--- Update Vehicle ---\n");
    printf("Enter Vehicle ID: ");
    scanf("%s", searchId);

    for (int i = 0; i < count; i++) {
        if (strcmp(vehicles[i].id, searchId) == 0) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf(" Vehicle with ID '%s' not found!\n", searchId);
        return;
    }

    printf("\n Vehicle Found!\n");
    printSingleVehicleTable(index);

    updateMenu(index);
}

void updateVehicleByIndex(int index) {
    printf("\n Vehicle Found!\n");
    printSingleVehicleTable(index);
    updateMenu(index);
}
