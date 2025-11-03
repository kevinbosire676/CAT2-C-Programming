/*
NAME: BOSIRE KEVIN ONSONGO
REG NO: PA106/G/29041/25
DESCRIPTION: program that reads integers from a file
*/
#include <stdio.h>
#include <stdlib.h>

#define SIZE 10

// Function to write 10 integers to input.txt
void writeInputFile() {
    FILE *fptr = fopen("input.txt", "w");
    if (fptr == NULL) {
        printf("Error opening input.txt for writing.\n");
        exit(1);
    }

    int num;
    printf("Enter 10 integers:\n");
    for (int i = 0; i < SIZE; i++) {
        printf("Integer %d: ", i + 1);
        while (scanf("%d", &num) != 1) {
            printf("Invalid input. Enter an integer: ");
            while (getchar() != '\n'); // Clear buffer
        }
        fprintf(fptr, "%d\n", num);
    }

    fclose(fptr);
}

// Function to read integers, calculate sum and average, and write to output.txt
void processAndWriteOutputFile() {
    FILE *fptr = fopen("input.txt", "r");
    if (fptr == NULL) {
        printf("Error opening input.txt for reading.\n");
        exit(1);
    }

    FILE *outptr = fopen("output.txt", "w");
    if (outptr == NULL) {
        printf("Error opening output.txt for writing.\n");
        fclose(fptr);
        exit(1);
    }

    int num, sum = 0, count = 0;
    while (fscanf(fptr, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    float average = (count > 0) ? (float)sum / count : 0.0;
    fprintf(outptr, "Sum: %d\nAverage: %.2f\n", sum, average);

    fclose(fptr);
    fclose(outptr);
}

// Function to display contents of both files
void displayFiles() {
    FILE *fptr = fopen("input.txt", "r");
    if (fptr == NULL) {
        printf("Error opening input.txt for display.\n");
        return;
    }

    printf("\nContents of input.txt:\n-----------------------\n");
    int num;
    int i = 1;
    while (fscanf(fptr, "%d", &num) == 1) {
        printf("Integer %d: %d\n", i++, num);
    }
    fclose(fptr);

    FILE *outptr = fopen("output.txt", "r");
    if (outptr == NULL) {
        printf("Error opening output.txt for display.\n");
        return;
    }

    printf("\nContents of output.txt:\n------------------------\n");
    char line[100];
    while (fgets(line, sizeof(line), outptr)) {
        printf("%s", line);
    }
    fclose(outptr);
}

int main() {
    writeInputFile();
    processAndWriteOutputFile();
    displayFiles();
    return 0;
}