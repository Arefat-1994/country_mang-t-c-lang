#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "country.h"
#include "sort.h"
#include "region.h"
#include "logger.h"

#define MAX_COUNTRIES 100

int main() {
    Country africanCountries[MAX_COUNTRIES];
    int count = 0;
    int choice;

    logMessage("System Start: Initializing ModularCountrySystems");
    initializeCountries(africanCountries, &count);
    logMessage("Data Initialization complete.");

    do {
        printf("\n--- African Country System Menu ---\n");
        printf("1. Display all countries\n");
        printf("2. Calculate regional statistics\n");
        printf("3. Sort countries by GDP (Descending)\n");
        printf("4. Sort countries by Population (Descending)\n");
        printf("5. Sort countries by Name (Alphabetical)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("\n--- Country List ---\n");
                displayCountries(africanCountries, count);
                break;
            case 2:
                logMessage("Calculating regional statistics.");
                calculateRegionalStats(africanCountries, count);
                break;
            case 3:
                logMessage("Sorting countries by GDP (Descending).");
                sortCountriesByGDP(africanCountries, count);
                printf("\n--- Countries Sorted by GDP ---\n");
                displayCountries(africanCountries, count);
                break;
            case 4:
                logMessage("Sorting countries by Population (Descending).");
                sortCountriesByPopulation(africanCountries, count);
                printf("\n--- Countries Sorted by Population ---\n");
                displayCountries(africanCountries, count);
                break;
            case 5:
                logMessage("Sorting countries by Name (Alphabetical).");
                sortCountriesByName(africanCountries, count);
                printf("\n--- Countries Sorted by Name ---\n");
                displayCountries(africanCountries, count);
                break;
            case 6:
                logMessage("System Shutdown: Operations complete.");
                printf("\nExiting system. Check 'log.txt' for system activity.\n");
                break;
            default:
                printf("Invalid choice! Please select a valid option.\n");
        }
    } while (choice != 6);

    return 0;
}
