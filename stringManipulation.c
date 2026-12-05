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

char* removeSpaces(char* wifi){
        char* s = wifi;
        // get to the end of the string ?
        while(*s != '\0'){
                s++;
        }
        // pointing to the non space last element
        while( *s == ' ' || *s == '\0'){
                --s;
                if(*s == ' ' ){
                        printf("s value : space\n", s);
                }else if(*s == '\0'){
                        printf("s value : end of a string \\0 \n", s);
                }else{
                        printf("s value : %s\n", s);
                }
        }

        // end the string with the end thing character
        *++s = '\0';

        return wifi;
}

