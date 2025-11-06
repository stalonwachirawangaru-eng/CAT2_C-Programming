/*
Name:wachira stalon wangaru
Reg no:CT101/G/26484/25
Course:computer science group A
*/

#include <stdio.h>
int main(){
	int scores[2][4]={
	{65,92,35,70},
	{84,72,59,67}	
	};
	//declaring dimensions
	int rows=2;
	int columns=4;
	int i,j;
	//printing arrays
	printf("Array elements(scores:\n");
	//outer loops for rows 
	for(i=0;i<rows;i++){
		//for columns
		for(j=0;j<columns;j++){
			printf("%d\t",scores[i][j]);
		}
		//print in a new line
		printf("\n");
	}
	
	return 0;
}