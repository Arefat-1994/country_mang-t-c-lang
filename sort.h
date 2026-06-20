#ifndef SORT_H
#define SORT_H

#include "country.h"


void displayCountries(const Country countries[], int count);


int compareByGDP(const void *a, const void *b);
int compareByPopulation(const void *a, const void *b);
int compareByName(const void *a, const void *b);


void sortCountriesByGDP(Country countries[], int count);
void sortCountriesByPopulation(Country countries[], int count);
void sortCountriesByName(Country countries[], int count);

#endif 