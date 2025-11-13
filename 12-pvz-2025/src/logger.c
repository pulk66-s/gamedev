#include "logger.h"
#include <stdio.h>

void log_info(const char *fmt, ...)
{
    va_list args;

    printf(LOG_INFO_COLOR);
    va_start(args, fmt);
    vfprintf(stdout, fmt, args);
    va_end(args);
    printf("\033[0m\n");
}

void log_error(const char *fmt, ...)
{
    va_list args;

    fprintf(stderr, LOG_ERROR_COLOR);
    va_start(args, fmt);
    vfprintf(stderr, fmt, args);
    va_end(args);
    printf("\033[0m\n");
}

