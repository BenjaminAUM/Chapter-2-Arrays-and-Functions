// 1-21-26 Chapter 2 Print Only Even Numbers from an Array
#include <iostream>
using namespace std;

void even_numbers(int numbers[], int size);

int main()
{
	const int size = 5;
	int numbers[size] = { 10,15,20,25,30 };

	even_numbers(numbers, size);


	return 0;
}

void even_numbers(int numbers[], int size)
{
	for (int index = 0; index < size; index++)
	{
		if (numbers[index] % 2 == 0)
		{
			cout << numbers[index] << " ";
		}
		else
		{
			//do nothing
		}
	}
}