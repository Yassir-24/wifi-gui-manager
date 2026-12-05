#include <stdio.h>
#include <raylib.h>
#include "stringManipulation.h"
#include "table.h"
#include "wifiStuff.h"

#define WIDTH 400
#define HEIGHT 600

int main(void){

// File wifi_logs init

	// the command to print wifi names into a file
	const char* cmd = "nmcli -f SSID device wifi list >> wifi_logs.txt";
	// executing 
	system(cmd);

// window stuff
	// initialize window position
	const int window_x = 1520; // x pos
	const int window_y = 0;
	InitWindow(WIDTH, HEIGHT, "wifi manager");
	SetWindowPosition(window_x,window_y);
	SetWindowState(FLAG_WINDOW_UNDECORATED);
	SetTargetFPS(60);

//Font stuff
	const char* font_path = "/home/yassir/.fonts/ComicShannsMonoNerdFontMono-Regular.otf";
	Font comic_font = LoadFont(font_path);

//read the function name :)
	getWifiNames();

//////////////////// testing /////////////////////////

	while(!WindowShouldClose()){

		BeginDrawing();

			// get the number of wifis
			initNumberOfWifi(wifi_total_number);

			// draws the layout
			drawNumberOfWifi(comic_font);
			drawWifiCell(comic_font, wifi_names);
			
			// check which wifi was clicked on 
			selectWifi(wifi_names);

		EndDrawing();

	}
}

