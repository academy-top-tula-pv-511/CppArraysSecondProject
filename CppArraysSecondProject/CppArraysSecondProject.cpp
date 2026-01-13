// CppArraysSecondProject.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
#include <iostream>

int main()
{
	srand(time(0));

	const int size{ 10 };
	int array[size]{};

	int begin{ -100 };
	int end{ 100 };

	for (int i{}; i < size; i++)
		array[i] = rand() % end;

	for (int item : array)
		std::cout << item << " ";
	std::cout << "\n";

	int min{};
	int max{};
	for (int i{}; i < size; i++)
	{
		if (array[i] < array[min])
			min = i;
		if (array[i] > array[max])
			max = i;
	}
		
	std::cout << "Min index = " << min << "\n";
	std::cout << "Min item = " << array[min] << "\n";

	std::cout << "Max index = " << max << "\n";
	std::cout << "Max item = " << array[max] << "\n";

	int temp{ array[min] };
	array[min] = array[max];
	array[max] = temp;

	for (int item : array)
		std::cout << item << " ";
	std::cout << "\n";

	/*for (int i{}; i < size; i++)
	{
		if (array[i] % 2 == 0)
			array[i] /= 2;
		else
			array[i] *= 2;
	}

	for (int item : array)
		std::cout << item << " ";
	std::cout << "\n";*/

	/*for (int item : array)
		if(item % 2 == 0)
			std::cout << item << " ";*/
	//std::cout << "\n";
}

