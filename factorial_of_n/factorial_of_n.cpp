#include <iostream>

using namespace std;

int user_number()
{
	int	number;

	cout << "Please enter a number: ";
	cin >> number;

	return number;
}

void print_factorial_of_number(int number)
{
	long long	factorial = 1;

	for (int i = number; i >= 1; i--)
	{
		factorial = factorial * i;
	}
	cout << "The factorial number of " << number << " is: " << factorial << endl;
}

int main()
{
	print_factorial_of_number(user_number());

	return 0;
}