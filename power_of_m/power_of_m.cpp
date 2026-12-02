#include <iostream>

using namespace std;

int user_number()
{
	int	number;

	cout << "Please enter a number: ";
	cin >> number;

	return number;
}

int user_power()
{
	int power;

	cout << "Please enter a power: ";
	cin >> power;

	return power;
}


void print_power_of_number(int number, int power)
{
	long long power_of_number = 1;

	for (int i = power; i >= 1; i--)
	{
		power_of_number = power_of_number * number;
	}
	cout << "The power of " << number << " is: " << power_of_number << endl;
}

int main()
{
	int number = user_number();
	int power = user_power();
	print_power_of_number(number, power);

	return 0;
}