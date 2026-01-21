// 1-21-26 Chapter 2 Check if a Number Exists in the Array
#include <iostream>
using namespace std;

void check_a_number(int numbers[], int size, int search_num);

int main()
{
	const int size = 5;
	int numbers[size] = { 4,7,9,12,15 };
	int user_input;

	cout << "Enter a number: ";
	cin >> user_input;
	check_a_number(numbers, size, user_input);

	return 0;
}

void check_a_number(int numbers[], int size, int search_num)
{
	bool found = false;
	for (int index = 0; index < size; index++)
	{
		if (numbers[index] == search_num)
		{
			found = true;
			break;
		}
	}

	if (found != true)
	{
		cout << "Not Found" << endl;
	}
	else
	{
		cout << "Found" << endl;
	}
}