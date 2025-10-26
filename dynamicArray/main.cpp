#include <iostream>
#include <Windows.h>

void Array(int*& ptr, int index, int num, int& size)
{
	size++;

	int* narr = new int[size];

	for (int i = 0, j = 0; i < size; i++)
	{
		narr[i] = ptr[j];

		j++;

		if (narr[index] == ptr[i])
		{
			narr[index] = num;
			j--;
		}
	}

	std::swap(narr, ptr);

	delete[]narr;
}

int main()
{
	srand(time(NULL));

	int size;
	int num;
	int index;
	std::cin >> size;
	int* arr = new int[size];

	for (int i = 0; i < size; i++)
	{
		arr[i] = rand() % 10 + 1;
		std::cout << arr[i] << " ";
	}

	std::cout << "\n";

	std::cout << "index - > ";
	std::cin >> index;

	index--;

	std::cout << "number -> ";
	std::cin >> num;

	Array(arr, index, num, size);

	for (int i = 0; i < size; i++)
	{
		std::cout << arr[i] << " ";
	}

	delete[]arr;

	return 0;
}