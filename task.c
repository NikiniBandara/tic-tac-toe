//id: IT23148840
//Name: A.M.N.D Bandara

#include <stdio.h>
#include <stdlib.h>
#include "function.h"

int main() {
  int n, r, c;
  char mark;
  printf("Let's play a game of Tic-tac-toe\n");
  
//Displaying a sample board
printf("Sample board\n");
char arr[5][5]={{'.','1','2','3','4'},{'1','_','_','_','_'},{'2','_','_','_','_'},{'3','_','_','_','_'},{'4','_','_','_','_'}};
printSample(arr, 5);
      
//Get the size of the board    
printf("Enter the size of the board:");
scanf("%d", &n);
  
//Check if the size of the board is valid
while(n<=3 || n>=10){ 
	printf("***Invalid size***\nNumber should be between 3 and 10\n");
	printf("Enter the size of the board:");
	scanf("%d", &n);
} 
  
//Dynamically allocating memory
int **tic = (int**)calloc(n, sizeof(int*)); //creating an array where each element is a pointer to an integer
	for (int i = 0; i < n; i++){
		tic[i] = (int*)calloc(n, sizeof(int)); //allocates memory for a row
	}
//...............................................................................................................        
//Open a text file to write data
FILE *TicTacToe;
TicTacToe = fopen("Tic-Tac-Toe","w");
	if(TicTacToe == NULL){
		printf("Error opening file");
		return 1;
}
//.............................................................................................................
//Outer loop - repeat the process until all the locations are filled in the board  
  for(int i=0; i<(n*n); i++){
	  if(i%2 == 0){
		printf("Move %d. player one\n",i+1);
		printf("\tEnter location to put 'x':\nrow and column:"); //get the row and column
		scanf("%d %d", &r, &c);
		mark = 'x';
	  }else{
		printf("Move %d. player two\n",i+1);
		printf("\tEnter location to put 'o':\nrow and column:"); //get the row and column
		scanf("%d %d", &r, &c);
		mark = 'o';
	  }
      
//Check whether the entered location is valid
	while(r<=0 || r>n || c<=0 || c>n){ //repeat until user enter valid row and column
		if(i%2 == 0){
			printf("Move %d. player one\n",i+1);
			printf("\n***Invalid entry***\nEnter a valid row and column to put 'x':");
			scanf("%d %d", &r, &c);
			mark = 'x';
		}else{
			printf("Move %d. player two\n",i+1);
			printf("\n***Invalid entry***\nEnter a valid row and column to put 'o':");
			scanf("%d %d", &r, &c);
			mark = 'o';
		}
	}
//Check whether the entered location is already filled  

          while(tic[r-1][c-1] != 0){ //repeat until user enter a valid location
		printf("\n***Not a valid location. try another one***\n");
                if(i%2 == 0){
                    printf("Move %d. player one\n",i+1);
                    printf("\tEnter location to put 'x':\nrow and column:"); //get the row and column
                    scanf("%d %d", &r, &c);
                    mark = 'x';
      
                }else{
                    printf("Move %d. player two\n",i+1);
                    printf("\tEnter location to put 'o':\nrow and column:"); //get the row and column
                    scanf("%d %d", &r, &c);
                    mark = 'o';
                }
          }
	  
	  tic[r-1][c-1] = mark;
      
//Display the board after every move
for(int i=0; i<n; i++){ 
	for(int j=0; j<n; j++){
		printf("%c\t|", tic[i][j]);
	}
		printf("\n");
}
//.........................................................................................................................
//Writing data to the opened text file

for(int i=0; i<n; i++){
	for(int j=0; j<n; j++){
		fprintf(TicTacToe,"%c  ",tic[i][j]);
    	}
    	fprintf(TicTacToe,"\n");
}


//..........................................................................................................................
//Checking whether the whole row contain 'x's for every row
for(int i=0; i<n; i++){
	int a1=1;// Initialize a1 to 1 for each row
	for(int j=0; j<n; j++){
              if(tic[i][j] == 'x'){
		      a1=a1*1;
              }else{
		      a1=a1*0; }
	}
	if(a1==1){
		printf("x won\n");
		exit(0);//If 'x' has won, exiting the program
	}
}
 
//Checking whether the whole column contain 'x's for every column
for (int j=0; j<n; j++){
	int a2=1; // Initialize a2 to 1 for each column
	for (int i=0; i<n; i++){
        	if(tic[i][j] == 'x'){
            		a2=a2*1;
        	}else{
            		a2=a2*0; }
    	}
    	if (a2==1) {
        	printf("x won\n");
        	exit(0); //If 'x' has won, exiting the program
    	}
}

//Checking whether the whole main diagonal contain 'x's
int a3=1;
for(int i=0; i<n; i++){
	for(int j=0; j<n; j++){
		if(i == j){
            		if(tic[i][j] == 'x'){
            			a3=a3*1;
            		}else{
            			a3=a3*0; }
        	}
    	}
}
if(a3==1){
	printf("x won\n");
    	exit(0);//If 'x' has won, exiting the program
}
//Checking whether the whole right diagonal contain 'x's
int a4=1;
int j=0;
for(int i=n-1; i>=0; i--){
	if(tic[i][j] == 'x'){
        	a4=a4*1;
    	}else{
       		a4=a4*0; 
    	}
    	++j;
}
if(a4 == 1){
    	printf("x won\n");
    	exit(0);//If 'x' has won, exiting the program
}
//...............................................................................................................................
// Checking whether the whole row contain 'o's for every row
for(int i=0; i<n; i++){
	int b1=1;// Initialize b1 to 1 for each row
	for(int j=0; j<n; j++){
        	if(tic[i][j] == 'o'){
              		b1=b1*1;
              	}else{
              		b1=b1*0; }
   	}
        if(b1==1){
        	printf("o won\n");
              	exit(0);//If 'o' has won, exiting the program
    	}
}
 
//Checking whether the whole column contain 'o's for every column
for (int j=0; j<n; j++){
  	int b2=1; // Initialize b2 to 1 for each column
    	for (int i=0; i<n; i++){
        	if(tic[i][j] == 'o'){
            		b2=b2*1;
        	}else{
            		b2=b2*0; }
    		}
    	if (b2==1) {
        	printf("o won\n");
        	exit(0); //If 'o' has won, exiting the program
    	}
}

//Checking whether the whole main diagonal contain 'o's
int b3=1;
for(int i=0; i<n; i++){
    	for(int j=0; j<n; j++){
        	if(i == j){
            		if(tic[i][j] == 'o'){
            			b3=b3*1;
            		}else{
            			b3=b3*0; }
        	}
    	}
}
if(b3==1){
    	printf("o won\n");
    	exit(0);//If 'o' has won, exiting the program
}

//Checking whether the whole right diagonal contain 'o's
int b4=1;
int k=0;
for(int i=n-1; i>=0; i--){
    	if(tic[i][k] == 'o'){
        	b4=b4*1;
    	}else{
       		b4=b4*0; 
    	}
    	++k;
}
if(b4 == 1){
    	printf("o won\n");
    	exit(0);//If 'o' has won, exiting the program
}
//..............................................................................................................
   
  } 
printf("Game Over. No winner.\n"); //print a message if no moves are left

fclose(TicTacToe); //closing the text file that was used to store data

//freeing the dynamically allocated memory
for (int i=0; i<n; i++) {
 	free(tic[i]);
}
free(tic);

return 0;
}
