// 1-21-26 Chapter 2 Replace Values Less Than 10 with 10
#include <iostream>
using namespace std;

void replace_numbers(int numbers[], int size);

int main()
{
	const int size = 5;
	int numbers[size] = { 5,12,8,20,3 };

	replace_numbers(numbers, size);

	return 0;
}

void replace_numbers(int numbers[], int size)
{
	for (int index = 0; index < size; index++)
	{
		if (numbers[index] < 10)
		{
			numbers[index] = 10;

			cout << numbers[index] << " ";
		}
		else
		{
			cout << numbers[index] << " ";
		}
	}
}