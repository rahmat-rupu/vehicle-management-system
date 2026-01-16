#ifndef VEHICLE_H
#define VEHICLE_H

struct Vehicle {
    char id[20];
    char type[20];
    char model[30];
    char brand[30];
    int year;
    int engine;
};

extern struct Vehicle vehicles[100];
extern int count;

#endif
