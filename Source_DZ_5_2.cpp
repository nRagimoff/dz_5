#include <iostream>
#include <Windows.h>


int main() {
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);

	int numbers[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

							

	std::cout << "Массив: ";

	for (int i = 0; i < 10; i++)
	{
		std::cout << numbers[i] << " ";
	}

	std::cout << std::endl;

	int numberMin = numbers[0];
	int numberMax = numbers[0];
	for (int i = 0; i < 10; i++)
	{
		if (numbers[i] < numberMin)
		{
			numberMin = numbers[i];
		}
		if (numbers[i] > numberMax)
		{
			numberMax = numbers[i];
		}
	}
	std::cout << "Минимум: " << numberMin << std::endl;
	std::cout << "Максимум: " << numberMax << std::endl;


	return EXIT_SUCCESS;
}