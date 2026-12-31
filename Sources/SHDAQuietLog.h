//
//  SHDAQuietLog.h
//  SimpleHDA
//
//  Silence kernel IOLog output without altering runtime logic.
//
#ifndef SHDA_QUIET_LOG_H
#define SHDA_QUIET_LOG_H
#include <IOKit/IOLib.h>
#define IOLog(...) ((void)0)
#endif
