#pragma once
#include <stdio.h>
#include <raylib.h>
#include <stdbool.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>


#define size(x) sizeof(x)/sizeof(x[0])

void inputText(Rectangle box, bool* enable_input, char* txt);

void drawPasswordPrompt(bool *enable_input, Font font, char* password, char* targeted_wifi_name);
