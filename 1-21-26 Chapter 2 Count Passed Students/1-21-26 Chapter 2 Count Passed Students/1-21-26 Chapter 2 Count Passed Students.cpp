// 1-21-26 Chapter 2 Count Passed Students
#include <iostream>
using namespace std;

void check_student_marks(int marks[], int size);

int main()
{
	const int size = 5;
	int marks[size] = { 35,78,40,22,90 };

	check_student_marks(marks, size);

	return 0;
}

void check_student_marks(int marks[], int size)
{
	int passed_students = 0;
	for (int index = 0; index < size; index++)
	{
		if (marks[index] >= 40)
		{
			passed_students++;
		}
	}

	cout << passed_students << " Students passed" << endl;
}