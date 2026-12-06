#include "stringManipulation.h"

int getStringLen(char* string){
        int count = 0;
        char* str = string;
        while(*str != '\0'){
                count++;
                str++;
        }
        return count;
}

char* removeSpaces(char wifi[]){
        char* s = wifi;
        // get to the end of the string ?
        while(*s != '\0'){
                s++;
        }
        s--;
	while(*s == ' ' || *s == '\n'){
		s--;
	}

        // end the string with the end thing character
        *++s = '\0';

        return wifi;
}

