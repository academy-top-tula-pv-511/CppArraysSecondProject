// CppArraysSecondProject.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
#include <iostream>

void ArrayRandomInit(int array[], int size, int begin = 0, int end = 99);
void ArrayPrint(int array[], int size);
int ArrayMinIndex(int array[], int size);
int ArrayMaxIndex(int array[], int size);
void ArrayShiftLeft(int array[], int size, int steps);

int ArrayItemsAmount(int array[], int size);

int main()
{
	srand(time(0));

	const int size{ 10 };
	int array[size]{};

	ArrayPrint(array, size);

	int begin{ 0 };
	int end{ 99 };

	ArrayRandomInit(array, size);

	ArrayPrint(array, size);

	int min = ArrayMinIndex(array, size);
	int max = ArrayMaxIndex(array, size);
		
	std::cout << "Min index = " << min << "\n";
	std::cout << "Min item = " << array[min] << "\n";

	std::cout << "Max index = " << max << "\n";
	std::cout << "Max item = " << array[max] << "\n";

	int temp{ array[min] };
	array[min] = array[max];
	array[max] = temp;

	/*int temp;
	for (int i{}; i < size / 2; i++)
	{
		temp = array[i];
		array[i] = array[size - 1 - i];
		array[size - 1 - i] = temp;
	}*/

	int steps{ 3 };
	
	ArrayShiftLeft(array, size, steps);
	ArrayPrint(array, size);

	std::cout << ArrayItemsAmount(array, size) << "\n";

	/*for (int s{}; s < steps; s++)
	{
		int temp{ array[size - 1] };
		for (int i{ size - 1 }; i > 0; i--)
			array[i] = array[i - 1];
		array[0] = temp;
	}*/

	ArrayPrint(array, size);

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

void ArrayRandomInit(int array[], int size, int begin, int end)
{
	for (int i{}; i < size; i++)
		array[i] = begin + rand() % (begin + end + 1);
}

void ArrayPrint(int array[], int size)
{
	for (int i{}; i < size; i++)
		std::cout << array[i] << " ";
	std::cout << "\n";
}

int ArrayMinIndex(int array[], int size)
{
	int index{};
	for (int i{}; i < size; i++)
		if (array[i] < array[index])
			index = i;
	return index;
}

int ArrayMaxIndex(int array[], int size)
{
	int index{};
	for (int i{}; i < size; i++)
		if (array[i] > array[index])
			index = i;
	return index;
}

void ArrayShiftLeft(int array[], int size, int steps)
{
	steps %= size; // steps = steps % size;

	for (int s{}; s < steps; s++)
	{
		int temp{ array[0] };
		for (int i{}; i < size - 1; i++)
			array[i] = array[i + 1];
		array[size - 1] = temp;
	}
}

int ArrayItemsAmount(int array[], int size)
{
	int amount{};
	for (int i{}; i < size; i++)
		amount += array[i];
	return amount;
}

