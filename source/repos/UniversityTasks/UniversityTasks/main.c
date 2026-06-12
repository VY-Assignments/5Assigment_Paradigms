#include <inttypes.h>
#include <stdio.h>
#include <stdlib.h>

void dealocate_matrix(uint8_t** matrix, uint8_t rows) {
	if (matrix == NULL) {
		return;
	}
	for (uint8_t i = 0; i < rows; i++) {
		free(matrix[i]);
	}
	free(matrix);
} 


uint8_t** allocate_matrix(uint8_t rows, uint8_t column) {
	uint8_t** matrix = (uint8_t**)malloc(sizeof(uint8_t*) * rows);
	if (matrix == NULL) {
		return NULL;
	}

	for (int i = 0; i < rows; i++) {
		matrix[i] = (uint8_t*)malloc(sizeof(uint8_t) * column);
		if (matrix[i] == NULL) {
			dealocate_matrix(matrix, i);
			return NULL;
		}
	}
	return matrix;
}

void FillPrintMatrix(uint8_t** array, uint8_t rows, uint8_t column) {
	if (array == NULL) {
		return;
	}
	for (uint8_t i = 0; i < rows;i++) {
		for (uint8_t j = 0; j < column; j++) {
			array[i][j] = (i * 10 + j) % 256;
			printf("0x%02X ", array[i][j]);
		}
		printf("\n");
	}

}


int main() {
	const uint8_t ROWS = 4;
	const uint8_t COLUMNS = 10;

	uint8_t** mmatrix = allocate_matrix(ROWS, COLUMNS);
	FillPrintMatrix(mmatrix, ROWS, COLUMNS);
	dealocate_matrix(mmatrix, ROWS);

	return 0;
}