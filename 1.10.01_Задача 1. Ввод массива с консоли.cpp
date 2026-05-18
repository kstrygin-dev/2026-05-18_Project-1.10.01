#include <iostream>
#include <windows.h>

int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);	

	int arraySize{ };
	std::cout << "Введите размер массива: ";
	std::cin >> arraySize;	

	int* Array = new int[arraySize];

	for (int element = 0; element < arraySize; ++element)
	{
		std::cout << "Введите элемент массива: [" << element << "]: ";
		std::cin >> Array [element];
	}	

	std::cout << "Введённый массив: ";
	for (int i = 0; i < arraySize; ++i)
	{
		std::cout << ' ' << Array[i] << ' ';
	}
	std::cout << std::endl;

	delete[] Array;	

	return EXIT_SUCCESS;
}