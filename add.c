#include <stdio.h>
#include <string.h>
#include "vehicle.h"
#include "add.h"

int isDuplicateId(const char *newId) {
    for (int i = 0; i < count; i++) {
        if (strcmp(vehicles[i].id, newId) == 0) {
            return 1;  
        }
    }
    return 0;          
}

void addVehicle() {
    char tempId[20];

    printf("\n--- Add Vehicle ---\n");

    while (1) {
        printf("Enter ID: ");
        scanf("%s", tempId);

        if (isDuplicateId(tempId)) {
            printf("ID already exists! Please enter a different ID.\n");
        } else {
            break;
        }
    }

    strcpy(vehicles[count].id, tempId);

    printf("Enter Type: ");
    scanf("%s", vehicles[count].type);

    printf("Enter Model: ");
    scanf("%s", vehicles[count].model);

    printf("Enter Brand: ");
    scanf("%s", vehicles[count].brand);

    printf("Enter Year: ");
    scanf("%d", &vehicles[count].year);

    printf("Enter Engine Capacity: ");
    scanf("%d", &vehicles[count].engine);

    count++;
    printf("Vehicle Added Successfully!\n");
}
