#ifndef __PVZ_LOGGER_H__
#define __PVZ_LOGGER_H__

#include <stdarg.h>

#define LOG_INFO_COLOR "\033[32m"
#define LOG_ERROR_COLOR "\033[31m"

void log_info(const char *fmt, ...);
void log_error(const char *fmt, ...);

#endif
