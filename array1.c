//Rafael Mercado
//September 24th
//Task 1
#include <stdio.h>

int main(){

	int M[4][4];
	int rowSum[4];
	int colSum[4];
	float rowAvg[4];
	float colAvg[4];
	int maxVal = M[0][0];
	int maxRow=0, maxCol=0;

	for(int i=0; i<4; i++){
		for(int j=0; j<4; j++){

	printf("Please enter integers for a 4x4 Matrix\n");
		scanf("%d",&M[i][j]);
		}}

	for(int i=0; i<4; i++){
		for(int  j=0; j<4; j++){

		rowSum[i] +=M [i][j];

		colSum[j] +=M [i][j];
		}}


	for(int i=0; i<4; i++){
	rowAvg[i] = rowSum[i] / 4.0;
	colAvg[i] = colSum[i] / 4.0;
	}	

	for(int i=0; i<4; i++){
		printf("Row %d:", i+1);
		for(int j=0; j<4; j++){
			printf(" %d ", M[i][j]);
		}
		printf("\n");}
	printf("Row sums:");
	for(int i=0; i<4; i++){
		printf(" %d ", rowSum[i]);
	}
	printf("\n");

	printf("Row avg:");
	for(int i=0; i<4; i++){
		printf(" %.2f ", rowAvg[i]);
	}
	printf("\n");

	printf("Column sums:");
	for(int i=0; i<4; i++){
		printf(" %d ", colSum[i]);
	}
	printf("\n");

	printf("Column avgs:");
	for(int i=0; i<4; i++){
		printf(" %.2f ", colAvg[i]);
	}
	printf("\n");

	for(int i=0; i<4; i++){
			for(int j = 0; j<4; j++){
				if (M[i][j] > maxVal){
				maxVal = M[i][j];
				maxRow = i;
				maxCol = j;
			}}}
	printf("Max value = %d at (Row %d, Column %d)\n", maxVal, maxRow+1, maxCol+1); 
	

	return 0;
}
