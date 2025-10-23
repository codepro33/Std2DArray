#include "Std2DArray.h"
#include <iostream>
void fillArray(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int rows, int columns) {
	if (rows > MAXNUMBEROFROWS || columns > MAXNUMBEROFCOLUMNS) {
		std::cout << "Number of rows or number of columns must be smaller";
		return;
	}
	int startValue = 1;
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			arr[i][j] = startValue;
			startValue++;
		}
	}
}
void printArray(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int rows, int columns) {
	if (rows > MAXNUMBEROFROWS || columns > MAXNUMBEROFCOLUMNS) {
		std::cout << "Number of rows or number of columns must be smaller";
		return;
	}
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			std::cout << arr[i][j] << " ";
		}
		std::cout << std::endl;
	}
}
void fillArrayByValuesEnteredByUser(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int rows, int columns) {
	if (rows > MAXNUMBEROFROWS || columns > MAXNUMBEROFCOLUMNS) {
		std::cout << "Number of rows or number of columns must be smaller";
		return;
	}
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			std::cout << "Enter an integer number:";
			std::cin >> arr[i][j];
		}
	}
}

int findMaxValue(const std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int rows, int columns) {
	if (rows > MAXNUMBEROFROWS || columns > MAXNUMBEROFCOLUMNS) {
		std::cout << "Number of rows or number of columns must be smaller";
		return INT_MIN; // Return minimal int value if invalid
	}

	int maxValue = arr[0][0];
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			if (arr[i][j] > maxValue) {
				maxValue = arr[i][j];
			}
		}
	}

	return maxValue;
}
