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
		}else if (IsKeyPressed(KEY_BACKSPACE) && txt[0] != '\0'){

			char* txt_ptr = txt;

			while(*txt_ptr != '\0'){
				txt_ptr++;
			}
			*--txt_ptr = '\0';
		}
	}

}


void drawPasswordPrompt(bool *enable_input, Font font, char* password, char* targeted_wifi_name){
	if(*enable_input){
		// prompt rect
		Rectangle prompt = (Rectangle){0, 200, 400, 200};
		Vector2 text_position = (Vector2){50, 250};
		//drawing
		DrawRectangleRec(prompt, WHITE);
		DrawTextEx(font, password, text_position, 30, 2, BLACK);

		if(IsKeyPressed(KEY_ENTER)){
			*enable_input = false;
			// i don't know why the white prompt still appears in the background?
			// i guess this solves it

			DrawRectangleRec(prompt, BLACK);

			// trying to connect to the targeted wifi 
			// nmcli device wifi connect "home-wifi" password "secret-passphrase"

			char cmd[100] =  "nmcli device wifi connect ";
			char cmd2[10] = " password ";
			char* s = cmd;
			// goes to the last element
			while(*s != '\0'){
				s++;
			}
			printf("got the last element \n");
			// it copies the name to the string ... I hope -_-
			for(int i =0; i<strlen(targeted_wifi_name); i++){
				printf("s : %s\n", s);
				*s = targeted_wifi_name[i];
				s++;
			}
			printf("copied wifi name\n");
			// same
			for(int i =0; i<size(cmd2); i++){
				*s = cmd2[i];
				s++;
			}

			printf("copied cmd2 \n");
			// same for here too but for password variabel

			for(int i =0; i<strlen(password); i++){
				*s = password[i];
				s++;
			}
			printf("copied password \n");
			*s = '\0';
			// execute the command ( fingers crossed lol)
			printf("full command : %s\n", cmd);
			system(cmd);

		}	
	}
}
