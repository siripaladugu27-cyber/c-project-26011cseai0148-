/*
 * Distance, Speed, Time & Fuel Mileage Calculator
 *
 * Compile: gcc -std=c99 -Wall -Wextra -o calculator main.c
 */
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>

/* Reads one line of input. Ends the program if there is no more input. */
void readLine(char line[], int size)
{
    int ch;
    int i = 0;

    while ((ch = getchar()) != '\n' && ch != EOF) {
        if (i < size - 1) {
            line[i] = (char)ch;
            i++;
        }
    }
    line[i] = '\0';

    if (ch == EOF && i == 0) {
        printf("\nNo more input. Exiting.\n");
        exit(0);
    }
}

/* Keeps asking until the user types a number greater than zero. */
double readPositive(const char *prompt)
{
    char line[100];
    char *end;
    double value;

    while (1) {
        printf("%s", prompt);
        readLine(line, sizeof line);

        value = strtod(line, &end);
        if (end == line) {
            printf("Invalid input. Please enter a number.\n");
            continue;
        }

        while (isspace((unsigned char)*end)) {
            end++;
        }

        if (*end != '\0' || !isfinite(value)) {
            printf("Invalid input. Please enter a number.\n");
        } else if (value <= 0) {
            printf("Value must be greater than 0.\n");
        } else {
            return value;
        }
    }
}

void calculateDistance(void)
{
    double speedKmh, timeHours, distanceKm;

    speedKmh = readPositive("Enter speed (km/h): ");
    timeHours = readPositive("Enter time (hours): ");

    distanceKm = speedKmh * timeHours;
    printf("Distance = %.2f km\n", distanceKm);
}

void calculateSpeed(void)
{
    double distanceKm, timeHours, speedKmh;

    distanceKm = readPositive("Enter distance (km): ");
    timeHours = readPositive("Enter time (hours): ");

    speedKmh = distanceKm / timeHours;
    printf("Speed = %.2f km/h\n", speedKmh);
}

void calculateTime(void)
{
    double distanceKm, speedKmh, timeHours;

    distanceKm = readPositive("Enter distance (km): ");
    speedKmh = readPositive("Enter speed (km/h): ");

    timeHours = distanceKm / speedKmh;
    printf("Time = %.2f hours\n", timeHours);
}

void calculateFuel(void)
{
    double distanceKm, fuelLiters, fuelPrice, mileage, tripCost;

    distanceKm = readPositive("Enter distance (km): ");
    fuelLiters = readPositive("Enter fuel used (liters): ");
    fuelPrice = readPositive("Enter fuel price per liter: ");

    mileage = distanceKm / fuelLiters;
    tripCost = fuelLiters * fuelPrice;

    printf("Mileage = %.2f km/l\n", mileage);
    printf("Trip fuel cost = %.2f\n", tripCost);
}

int main(void)
{
    char line[100];
    char choice, extra;

    while (1) {
        printf("\n===== Distance, Speed, Time & Fuel Calculator =====\n");
        printf("1. Calculate distance\n");
        printf("2. Calculate speed\n");
        printf("3. Calculate time\n");
        printf("4. Calculate fuel mileage and trip cost\n");
        printf("5. Exit\n");
        printf("Enter your choice (1-5): ");

        readLine(line, sizeof line);

        /* Accept exactly one non-space character */
        if (sscanf(line, " %c %c", &choice, &extra) != 1) {
            choice = '?';
        }

        switch (choice) {
        case '1':
            calculateDistance();
            break;
        case '2':
            calculateSpeed();
            break;
        case '3':
            calculateTime();
            break;
        case '4':
            calculateFuel();
            break;
        case '5':
            printf("Goodbye!\n");
            return 0;
        default:
            printf("Invalid choice. Please enter a number from 1 to 5.\n");
        }
    }
}
