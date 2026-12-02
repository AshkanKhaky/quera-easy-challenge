#include <iostream>

int main()
{
	int a = 2;
	int b = 9;
	int n = 2;

	if (a + n >= float(b) / 2) std::cout << "yes";
	else std::cout << "no";
}