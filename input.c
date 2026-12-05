#include "input.h"

void inputText(Rectangle box, bool* enable_input, char* txt){
	// check if the user clicked on the box to input
	if(CheckCollisionPointRec(GetMousePosition(),box)
			&& IsMouseButtonPressed(MOUSE_BUTTON_LEFT)){

		txt[0] = '\0';
		*enable_input = true;
	
	}
	// process input
	if(*enable_input){
		int key = GetCharPressed();
		if(key >= 32 && key <= 122){
			char* txt_ptr = txt;
			while( *txt_ptr != '\0'){
				txt_ptr++;
			}
			*txt_ptr = key;
			*++txt_ptr = '\0';
		}else if (IsKeyPressed(KEY_BACKSPACE) == KEY_BACKSPACE){
	////////// this is not working gotta fix -_-
			char* txt_ptr = txt;
			while( *txt_ptr != '\0'){
				txt_ptr++;
			}
			*--txt_ptr = '\0';		
		}
	}

}


void drawPasswordPrompt(bool* enable_input){
	if(*enable_input){
		// prompt rect
		Rectangle prompt = (Rectangle){400, 300, 0, 200};
	}	
}
