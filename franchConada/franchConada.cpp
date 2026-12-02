#include <iostream>

int main()
{
	int a = 0;
	int b = 0;
	int n = 0;
	std::cin >> a;
	std::cin >> b;
	std::cin >> n;

	if (a + n >= float(b) / 2) std::cout << "yes";
	else std::cout << "no";
}