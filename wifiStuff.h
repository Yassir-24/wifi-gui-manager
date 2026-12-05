#pragma once
#include <raylib.h>
#include <stdio.h>
#include <stdlib.h>

#define size(x) sizeof(x)/sizeof(x[0])

extern char wifi_names[12][50];
extern int wifi_total_number; 

void getWifiNames();
