#include <stdio.h>
#include "vehicle.h"
#include "add.h"
#include "show.h"
#include "search.h"
#include "update.h"
#include "delete.h"

struct Vehicle vehicles[100];
int count = 0;

int main() {
    int choice;

    while (1) {
        printf("\n--- Vehicle Management System ---\n");
        printf("1. Add Vehicle\n");
        printf("2. Show All Vehicles\n");
        printf("3. Search Vehicle\n");
        printf("4. Update Vehicle\n");
        printf("5. Delete Vehicle\n");
        printf("6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addVehicle(); break;
            case 2: showVehicles(); break;
            case 3: searchVehicleById(); break;
            case 4: updateVehicle(); break;
            case 5: deleteVehicle(); break;
            case 6: return 0;
            default: printf("Invalid Choice!\n");
        }
    }
}
