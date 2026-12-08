#include <iostream>
#include "Xtring.h"

template <class T>
T add(const T&, const T&);

template <class T>
T add(const T& a, const T& b)
{
	return a + b;
}

int main()
{
	std::cout << add(2026, 1203) << std::endl;
	std::cout << add(Xtring{ "2026" }, Xtring{ "1203" }) << std::endl;
}
