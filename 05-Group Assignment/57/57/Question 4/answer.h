#ifndef ANSWER_H
#define ANSWER_H

typedef struct {
    char *name;
    float clock_speed;
    int cores;
    int threads;
    float price;
} CPU;

typedef struct {
    char *name;
    int VRAM;
    float price;
} GPU;

typedef struct {
    int capacity;
    float speed;
    int generation;
    float price;
} RAM;

typedef struct {
    char *type;
    int capacity;
    int speed;
    float price;
} Storage;

typedef struct {
    int wattage;
    float rating;
    float price;
} PowerSupply;

typedef struct {
    char *name;
    CPU cpu;
    GPU gpu;
    RAM ram;
    Storage storage;
    PowerSupply psu;
    float price;
} Computer;

typedef struct {
    int length;
    Computer *start;
} ComputerArray;

extern void copyComputer(Computer *dest, const Computer *src);
extern Computer *merge(Computer *A, int n, Computer *B, int m);
extern void mergeSort(Computer *A, int n);

#endif /* ANSWER_H */
