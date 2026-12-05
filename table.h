#pragma once
#include <raylib.h>
#include <stdio.h>

#define size(x) sizeof(x)/sizeof(x[0])

extern int number_of_wifi;
// to get the rect for collision checking
extern Rectangle targeted_wifi_cell;
// to get the name
extern char* targeted_wifi_name;
// storing the rects positions for input later
extern  Rectangle wifi_cells[12];

// this gets the number of wifi's available
void initNumberOfWifi(int number);

// this draws the incremental number of the wifis
void drawNumberOfWifi(Font font);

// this draws the cell of the wifi with the name on it
void drawWifiCell(Font font, char wifi_name[12][50] );

// input processing
void selectWifi(char wifi_names[12][50], bool* enable_input);
