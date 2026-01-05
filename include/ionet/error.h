#ifndef ERROR_H
#define ERROR_H

#include "./unp.h"

void err_ret(const char* fmt, ...);
void err_sys(const char* fmt, ...);
void err_dump(const char* fmt, ...);
void err_msg(const char* fmt, ...);
void err_quit(const char* fmt, ...);
static void err_doit(int errnoflag, int level, const char* fmt, va_list ap);

#endif // ERROR_H
