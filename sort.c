#include "sort.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>


void displayCountries(const Country countries[], int count) {
    printf("\n%-20s %-10s %-15s %-15s\n", "Country", "GDP (Bn)", "Population (M)", "Region");
    printf("------------------------------------------------------------------\n");
    for (int i = 0; i < count; i++) {
        printf("%-20s %-10ld %-15ld %-15s\n",
               countries[i].name,
               countries[i].gdp,
               countries[i].population,
               countries[i].region);
    }
    printf("------------------------------------------------------------------\n");
}

int compareByGDP(const void *a, const void *b) {
    const Country *countryA = (const Country *)a;
    const Country *countryB = (const Country *)b;
    
    return (countryB->gdp - countryA->gdp);
}

int compareByPopulation(const void *a, const void *b) {
    const Country *countryA = (const Country *)a;
    const Country *countryB = (const Country *)b;
    
    return (countryB->population - countryA->population);
}

int compareByName(const void *a, const void *b) {
    const Country *countryA = (const Country *)a;
    const Country *countryB = (const Country *)b;
    
    return strcmp(countryA->name, countryB->name);
}

void sortCountriesByGDP(Country countries[], int count) {
    qsort(countries, count, sizeof(Country), compareByGDP);
}

void sortCountriesByPopulation(Country countries[], int count) {
    qsort(countries, count, sizeof(Country), compareByPopulation);
}

void sortCountriesByName(Country countries[], int count) {
    qsort(countries, count, sizeof(Country), compareByName);
}