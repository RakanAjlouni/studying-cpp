#include <iostream>

using namespace std;

int user_number()
{
	int	number;

	cout << "Please enter a number: ";
	cin >> number;

	return number;
}

void print_sum_of_odd_numbers(int number)
{
	int	sum = 0;

	for (int i = 1; i <= number; i = i + 2)
	{
		sum = sum + i;
	}
	cout << "The sum of your odd numbers from 1 to " << number << " is: " << sum << endl;
}

int main()
{
	print_sum_of_odd_numbers(user_number());

	return 0;
}