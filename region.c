#include "region.h"
#include <stdio.h>
#include <string.h>


void calculateRegionalStats(const Country countries[], int count) {
    
    char regions[10][MAX_REGION_LEN];
    long totalGdp[10] = {0};
    long totalPopulation[10] = {0};
    int regionCount = 0;

    for (int i = 0; i < count; i++) {
        int found = 0;
        int regionIndex = -1;

       
        for (int j = 0; j < regionCount; j++) {
            if (strcmp(countries[i].region, regions[j]) == 0) {
                found = 1;
                regionIndex = j;
                break;
            }
        }

        if (!found) {
            
            regionIndex = regionCount;
            strcpy(regions[regionCount], countries[i].region);
            regionCount++;
        }

        
        totalGdp[regionIndex] += countries[i].gdp;
        totalPopulation[regionIndex] += countries[i].population;
    }

    
    printf("\n--- Regional Statistics ---\n");
    printf("%-20s %-15s %-15s\n", "Region", "Total GDP (Bn)", "Total Pop (M)");
    printf("---------------------------------------------------\n");
    for (int i = 0; i < regionCount; i++) {
        printf("%-20s %-15ld %-15ld\n", regions[i], totalGdp[i], totalPopulation[i]);
    }
    printf("---------------------------------------------------\n");
}