#include <iostream>
#include <Windows.h>


int main()
{
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);

	const int rows = 3;
	const int columns = 6;

	int numbersTable[rows][columns] = {

	{ 1, 2, 3, 4, 5, 6 },
	{ 7, 8, 9, 10, 11, 12 },
	{ 13, 14, 15, 16, 17, 18 }

	};

	int min = numbersTable[0][0];
	int max = numbersTable[0][0];

	int minRow = 0, minColumn = 0;
	int maxRow = 0, maxColumn = 0;


	std::cout << "Массив:\n";

	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			std::cout << numbersTable[i][j] << "\t";
			
			if (numbersTable[i][j] < min) {
				min = numbersTable[i][j];
				minRow = i;
				minColumn = j;
			}

			if (numbersTable[i][j] > max) {
				max = numbersTable[i][j];
				maxRow = i;
				maxColumn = j;
			}
		}
		std::cout << std::endl;
	}


	std::cout << "Индекс минимального элемента: " << minRow << " " << minColumn << std::endl;
	std::cout << "Индекс максимального элемента: " << maxRow << " " << maxColumn << std::endl;

	return 0;


}