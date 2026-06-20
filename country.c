

#include "country.h"
#include <string.h>

void initializeCountries(Country countries[], int *count) {
    
    Country data[] = {
        
        {"Algeria", 188, 45, "North Africa"},
        {"Egypt", 394, 113, "North Africa"},
        {"Libya", 40, 7, "North Africa"},
        {"Morocco", 130, 37, "North Africa"},
        {"Sudan", 30, 48, "North Africa"},
        {"Tunisia", 45, 12, "North Africa"},

        
        {"Benin", 17, 13, "West Africa"},
        {"Burkina Faso", 20, 23, "West Africa"},
        {"Cabo Verde", 2, 0.6, "West Africa"},
        {"Côte d'Ivoire", 70, 29, "West Africa"},
        {"Gambia", 3, 3, "West Africa"},
        {"Ghana", 75, 34, "West Africa"},
        {"Guinea", 20, 14, "West Africa"},
        {"Guinea-Bissau", 2, 2, "West Africa"},
        {"Liberia", 4, 5, "West Africa"},
        {"Mali", 21, 23, "West Africa"},
        {"Mauritania", 10, 5, "West Africa"},
        {"Niger", 16, 28, "West Africa"},
        {"Nigeria", 440, 224, "West Africa"},
        {"Senegal", 30, 18, "West Africa"},
        {"Sierra Leone", 4, 9, "West Africa"},
        {"Togo", 10, 9, "West Africa"},
        
        
        {"Angola", 95, 36, "Central Africa"},
        {"Cameroon", 44, 28, "Central Africa"},
        {"Central African Republic", 2, 6, "Central Africa"},
        {"Chad", 13, 18, "Central Africa"},
        {"Congo (Brazzaville)", 15, 6, "Central Africa"},
        {"DR Congo", 60, 110, "Central Africa"},
        {"Equatorial Guinea", 12, 1.7, "Central Africa"},
        {"Gabon", 20, 2.4, "Central Africa"},
        {"São Tomé and Príncipe", 0.5, 0.2, "Central Africa"},
        
        
        {"Burundi", 4, 13, "East Africa"},
        {"Comoros", 1, 0.8, "East Africa"},
        {"Djibouti", 3, 1, "East Africa"},
        {"Eritrea", 6, 3.8, "East Africa"},
        {"Ethiopia", 156, 126, "East Africa"},
        {"Kenya", 110, 56, "East Africa"},
        {"Madagascar", 16, 30, "East Africa"},
        {"Malawi", 12, 21, "East Africa"},
        {"Mauritius", 14, 1.2, "East Africa"},
        {"Mozambique", 17, 33, "East Africa"},
        {"Rwanda", 14, 14, "East Africa"},
        {"Seychelles", 1.5, 0.1, "East Africa"},
        {"Somalia", 13, 18, "East Africa"},
        {"South Sudan", 5, 11, "East Africa"},
        {"Tanzania", 70, 67, "East Africa"},
        {"Uganda", 45, 48, "East Africa"},
        {"Zambia", 27, 20, "East Africa"},
        {"Zimbabwe", 28, 16, "East Africa"},

        {"Botswana", 20, 2.7, "Southern Africa"},
        {"Eswatini", 5, 1.2, "Southern Africa"},
        {"Lesotho", 2, 2.2, "Southern Africa"},
        {"Namibia", 13, 2.6, "Southern Africa"},
        {"South Africa", 400, 60, "Southern Africa"} 
    };

    *count = sizeof(data) / sizeof(Country);
    for (int i = 0; i < *count; i++) {
        countries[i] = data[i];
    }
}