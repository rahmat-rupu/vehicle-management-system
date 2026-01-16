#include <stdio.h>
#include <string.h>
#include "vehicle.h"
#include "show.h"

void printTable(struct Vehicle arr[], int n) {
    printf("\nNo  ID        Type     Model        Brand        Year  Engine\n");
    printf("---------------------------------------------------------------\n");

    for (int i = 0; i < n; i++) {
        printf("%-3d %-9s %-8s %-12s %-12s %-5d %-6d\n",
               i + 1,
               arr[i].id,
               arr[i].type,
               arr[i].model,
               arr[i].brand,
               arr[i].year,
               arr[i].engine);
    }

    printf("---------------------------------------------------------------\n");
    printf("Total Vehicles: %d\n", n);
}

void showVehicles() {
    int choice;

    if (count == 0) {
        printf("\nNo vehicles available!\n");
        return;
    }

    printf("\n--- Show Vehicles ---\n");
    printf("1. Show All Vehicles\n");
    printf("2. Show Vehicles by Type\n");
    printf("3. Show Vehicles by Brand\n");
    printf("4. Show Vehicles by Year\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        printTable(vehicles, count);
    }

    else if (choice == 2) {
        char searchType[20];
        struct Vehicle filtered[100];
        int fcount = 0;

        printf("Enter Vehicle Type (car/bike/etc): ");
        scanf("%s", searchType);

        for (int i = 0; i < count; i++) {
            if (strcmp(vehicles[i].type, searchType) == 0) {
                filtered[fcount++] = vehicles[i];
            }
        }

        if (fcount == 0)
            printf("\nNo vehicles of type '%s' found!\n", searchType);
        else
            printTable(filtered, fcount);
    }

    else if (choice == 3) {
        char searchBrand[30];
        struct Vehicle filtered[100];
        int fcount = 0;

        printf("Enter Brand (Toyota/BMW/etc): ");
        scanf("%s", searchBrand);

        for (int i = 0; i < count; i++) {
            if (strcmp(vehicles[i].brand, searchBrand) == 0) {
                filtered[fcount++] = vehicles[i];
            }
        }

        if (fcount == 0)
            printf("\nNo vehicles of brand '%s' found!\n", searchBrand);
        else
            printTable(filtered, fcount);
    }

    else if (choice == 4) {
        int searchYear;
        struct Vehicle filtered[100];
        int fcount = 0;

        printf("Enter Year: ");
        scanf("%d", &searchYear);

        for (int i = 0; i < count; i++) {
            if (vehicles[i].year == searchYear) {
                filtered[fcount++] = vehicles[i];
            }
        }

        if (fcount == 0)
            printf("\nNo vehicles found for year %d!\n", searchYear);
        else
            printTable(filtered, fcount);
    }

    else {
        printf("Invalid choice!\n");
    }
}
