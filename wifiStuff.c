#include "wifiStuff.h"

char wifi_names[12][50];
int wifi_total_number = 0;


void getWifiNames(){

	FILE* wifi_logs = fopen("wifi_logs.txt", "r");

	if(!wifi_logs){
		printf("ERROR : couldn't open wifi_logs.txt\n");
		exit(EXIT_FAILURE);
	}
	
	char line[50];

	while(fgets(line, sizeof(line), wifi_logs)){
		for(int i=0; i< size(line); i++){
			wifi_names[wifi_total_number][i] = line[i];

		}
		printf("wifi : %s\n", wifi_names[wifi_total_number]);
		if(wifi_total_number < 11){
			wifi_total_number++;
			printf("wifi total number : %d\n", wifi_total_number);
		}
	}

	for(int i =0; i<wifi_total_number; i++){
		removeSpaces(wifi_names[i]);
	}
	
	fclose(wifi_logs);
}

