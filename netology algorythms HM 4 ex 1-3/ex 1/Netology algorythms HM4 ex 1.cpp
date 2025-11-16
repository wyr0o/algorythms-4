#include <iostream>
#include <Windows.h>

void print_dyn_arr(int* arr, int logicalSize, int ActualSize)
{
	std::cout << "Динамический массив: ";
	for (int i = 0; i < ActualSize; i++)
	{
		if (i < logicalSize)
		{
			std::cout << arr[i]<< " ";
		}
		else
		{
			std::cout << "_" << " ";
		}
	}
}

int main()
{
	SetConsoleOutputCP(1251);

	int LogicalSize{};
	int ActualSize{};

	std::cout << "Введите фактический размер массива: ";
	std::cin >> ActualSize;
	std::cout << "Введите логический размер массива: ";
	std::cin >> LogicalSize;

	if (LogicalSize > ActualSize)
	{
		std::cout << "Ошибка! Логический размер массива не может превышать фактический!";
		return 0;
	}


	int* arr = new int[ActualSize];

	for (int i = 0; i < LogicalSize; i++)
	{
		std::cout << "Введите arr[" << i << "]: ";
		std::cin >> arr[i];
	}

	print_dyn_arr(arr, LogicalSize, ActualSize);

	delete[] arr;
}