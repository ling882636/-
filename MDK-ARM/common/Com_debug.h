#ifndef _COM_DEBUG_H_
#define _COM_DEBUG_H_

#include "usart.h"
#include "stdio.h"
#include "stdarg.h"

#define DEBUG_LOG_ENABLE 1
#ifdef DEBUG_LOG_ENABLE

#define debug_printf(format,...) printf("[%s:%d] " format, __FILE__, __LINE__, ##__VA_ARGS__)

#else
#define debug_printf(format,...)
#endif
#endif // _COM_DEBUG_H_
