//id: IT23148840
//Name: A.M.N.D Bandara


#include "function.h"
#include <stdio.h>

void printSample(char arr[][5], int p){
	for(int i=0; i<p; i++){
		for(int j=0; j<p; j++){
			printf("%c  ", arr[i][j]);
		}
		printf("\n");
	}
}
