#include "table.h"

//extern variables
int number_of_wifi;
char* targeted_wifi_name;
Rectangle targeted_wifi_cell;
Rectangle wifi_cells[12];

void initNumberOfWifi(int number){
	//default
	number_of_wifi = number;
	
}

void drawNumberOfWifi(Font font){
	
	//position of the rectangle
	Vector2 position_of_cell = (Vector2){10,20};
	
	//size of the rectangle
	Vector2 size_of_cell = (Vector2){50,50};

	// creating the cell = rectangle
	Rectangle cell = (Rectangle){position_of_cell.x, position_of_cell.y, size_of_cell.x, size_of_cell.y};

	// to create a space between the cells
	const int space_between = size_of_cell.y;

	//default color = transparent
	Color cell_color = (Color){0,0,0,0};
	
	// text position
	Vector2 txt_position = (Vector2){position_of_cell.x + 18, position_of_cell.y + 15 };
	
	for(int i = 1; i<=number_of_wifi; i++){
		// to put the number inside the cell
		char str[2];
		sprintf(str, "%d", i);

		// the drawing
		DrawRectangleRec(cell, cell_color);
		DrawRectangleLinesEx(cell, 2, WHITE);
		DrawTextEx(font, str, txt_position, 25, 3, WHITE);

		// adds the space
		cell.y += space_between;
		txt_position.y += space_between;

	}
}

void drawWifiCell(Font font, char wifi_name[12][50] ){
	// same starting pos of the cell number 
	Vector2 position_of_cell = (Vector2){60,20};

	// size of  the wifi cell
	Vector2 size_of_cell = (Vector2){340,50};

	// creating the cell = rectangle
	Rectangle cell = (Rectangle){position_of_cell.x, position_of_cell.y, size_of_cell.x, size_of_cell.y};

	// space between cells
	const int space_between = size_of_cell.y;

	// default color
	Color cell_color = (Color){0,0,0,0};

	// wifi name text pos
	Vector2 txt_position = (Vector2){position_of_cell.x + 10, position_of_cell.y + 15 };

	for(int i = 0; i<number_of_wifi; i++){

		// the drawing
		DrawRectangleRec(cell, cell_color);
		DrawRectangleLinesEx(cell, 2, WHITE);
		DrawTextEx(font, wifi_name[i], txt_position, 25, 3, WHITE);

		//getting the cell into the table
		wifi_cells[i] = cell;

		// adds the space
		cell.y += space_between;
		txt_position.y += space_between;

	}
}

void selectWifi(char wifi_names[12][50], bool* enable_input){
	for(int i=0; i< size(wifi_cells); i++){
		if(CheckCollisionPointRec(GetMousePosition(), wifi_cells[i]) && IsMouseButtonPressed(MOUSE_LEFT_BUTTON)){
			// gets the cell that was clicked on  and the name
			targeted_wifi_cell = wifi_cells[i];
			targeted_wifi_name = wifi_names[i];
			printf("clicked on : %s\n", targeted_wifi_name); 
			*enable_input = true;
		}
	}
}

