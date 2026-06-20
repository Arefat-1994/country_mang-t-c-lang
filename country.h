#ifndef COUNTRY_H
#define COUNTRY_H


#define MAX_NAME_LEN 50
#define MAX_REGION_LEN 30


typedef struct {
    char name[MAX_NAME_LEN];
    long gdp; 
    long population; 
    char region[MAX_REGION_LEN];
} Country;


void initializeCountries(Country countries[], int *count);

#endif 