#include "logger.h"
#include <stdio.h>
#include <time.h>


void logMessage(const char *message) {
    FILE *logFile = fopen("log.txt", "a");
    if (logFile == NULL) {
        
        fprintf(stderr, "Error: Could not open log.txt for writing.\n");
        return;
    }

    
    time_t timer;
    char buffer[26];
    struct tm* tm_info;

    time(&timer);
    tm_info = localtime(&timer);
    strftime(buffer, 26, "[%Y-%m-%d %H:%M:%S]", tm_info);

    
    fprintf(logFile, "%s %s\n", buffer, message);
    fclose(logFile);
}