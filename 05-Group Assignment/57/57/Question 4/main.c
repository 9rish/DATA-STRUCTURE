#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "answer.h"

void computerDetails(Computer *mycomputer) {
    printf("Enter details in the following order:\n");
    printf("CPU name\n");
    printf("CPU clock speed in GHz\n");
    printf("Number of CPU Cores\n");
    printf("Number of CPU Threads\n");
    printf("CPU Price in USD\n");
    printf("GPU name\n");
    printf("GPU VRAM\n");
    printf("GPU Price in USD\n");
    printf("RAM capacity in GB\n");
    printf("RAM speed in GHz\n");
    printf("RAM generation\n");
    printf("RAM Price in USD\n");
    printf("Storage type, SSD or HDD\n");
    printf("Storage capacity in GB\n");
    printf("Storage speed in MB/s\n");
    printf("Storage Price in USD\n");
    printf("Enter Power Supply wattage\n");
    printf("Enter Power Supply efficiency in percentage\n");
    printf("Enter Power Supply Price in USD\n");
    getchar();
    char *cpu_name = malloc(51 * sizeof(char));
    scanf("%[^\n]%*c", cpu_name);
    mycomputer->cpu.name = cpu_name;
    scanf("%f", &mycomputer->cpu.clock_speed);
    scanf("%i", &mycomputer->cpu.cores);
    scanf("%i", &mycomputer->cpu.threads);
    scanf("%f", &mycomputer->cpu.price);
    getchar();
    char *gpu_name = malloc(51 * sizeof(char));
    scanf("%[^\n]%*c", gpu_name);
    mycomputer->gpu.name = gpu_name;
    scanf("%i", &mycomputer->gpu.VRAM);
    scanf("%f", &mycomputer->gpu.price);
    scanf("%i", &mycomputer->ram.capacity);
    scanf("%f", &mycomputer->ram.speed);
    scanf("%i", &mycomputer->ram.generation);
    scanf("%f", &mycomputer->ram.price);
    getchar();
    char *type = malloc(4 * sizeof(char));
    scanf("%[^\n]%*c", type);
    mycomputer->storage.type = type;
    scanf("%i", &mycomputer->storage.capacity);
    scanf("%i", &mycomputer->storage.speed);
    scanf("%f", &mycomputer->storage.price);
    scanf("%i", &mycomputer->psu.wattage);
    scanf("%f", &mycomputer->psu.rating);
    scanf("%f", &mycomputer->psu.price);
    mycomputer->price = mycomputer->cpu.price + mycomputer->gpu.price + mycomputer->ram.price + mycomputer->storage.price + mycomputer->psu.price;
}

void printComputerDetails(Computer *mycomputer) {
    printf("\n------------------------------------------------");
    printf("\n%s\n\n", mycomputer->name);
    printf("\nCPU:\n\n");
    printf("Name: %s\n", mycomputer->cpu.name);
    printf("Clock Speed: %.2f\n", mycomputer->cpu.clock_speed);
    printf("Cores: %i\n", mycomputer->cpu.cores);
    printf("Threads: %i\n", mycomputer->cpu.threads);
    printf("Price: %.2f\n", mycomputer->cpu.price);
    printf("\nGPU:\n\n");
    printf("Name: %s\n", mycomputer->gpu.name);
    printf("VRAM: %i\n", mycomputer->gpu.VRAM);
    printf("Price: %.2f\n", mycomputer->gpu.price);
    printf("\nRAM:\n\n");
    printf("Capacity in GB: %i\n", mycomputer->ram.capacity);
    printf("Speed in GHz: %.2f\n", mycomputer->ram.speed);
    printf("Generation: DDR%i\n", mycomputer->ram.generation);
    printf("Price: %.2f\n", mycomputer->ram.price);
    printf("\nStorage:\n\n");
    printf("Type: %s\n", mycomputer->storage.type);
    printf("Capacity in GB: %i\n", mycomputer->storage.capacity);
    printf("Speed in MB/s: %d\n", mycomputer->storage.speed);
    printf("Price: %.2f\n", mycomputer->storage.price);
    printf("\nPower Supply:\n\n");
    printf("Wattage: %i\n", mycomputer->psu.wattage);
    printf("Efficiency in percentage: %.2f\n", mycomputer->psu.rating);
    printf("Price: %.2f\n", mycomputer->psu.price);
    printf("\nTotal Price of Computer: %.2f\n", mycomputer->price);
}

void printSummary(ComputerArray my_computer_array) {
    printf("\n------------------------------------------------\n");
    printf("|Computer Number        |Computer Cost            \n");
    printf("------------------------------------------------\n");
    for (int i = 0; i < my_computer_array.length; i++) {
        printf("|%-23s|$%.2f\n", (my_computer_array.start + i)->name, (my_computer_array.start + i)->price);
    }
    printf("------------------------------------------------\n");
}

int main()
{
    ComputerArray my_computer_array;
    printf("Enter number of computers: ");
    scanf("%i", &my_computer_array.length);
    my_computer_array.start = malloc(my_computer_array.length * sizeof(Computer));
    for (int i = 0; i < my_computer_array.length; i++)
    {
        Computer *my_computer = (my_computer_array.start + i);
        my_computer->name = malloc(10 * sizeof(char));
        sprintf(my_computer->name, "Computer%i", i + 1);
        computerDetails(my_computer);
    }
    mergeSort((my_computer_array.start), (my_computer_array.length));
    for (int i = 0; i < my_computer_array.length; i++)
    {
        printComputerDetails(my_computer_array.start + i);
    }
    printSummary(my_computer_array);
    return 0;
}