#include <iostream>
#include "Xtring.h"
class Animal {
public:
	Animal() = default;
	virtual ~Animal() {}
	virtual void move() = 0;
protected:
	Xtring name;
	int age;
};
class Dog : public Animal {
public:
	Dog() = default;
	void move() override {
		std::cout << "age=" << age << " test=" << test << std::endl;
	}
private:
	int test;
};
int main()
{
	for (int k = 0; k < 3; ++k) {
		char* junk = new char[48];
		for (int j = 0; j < 48; ++j) junk[j] = 0x41;
		delete[] junk;
		Animal* a = new Dog;
		std::cout << "new Dog   : "; a->move();
		delete a;
		junk = new char[48];
		for (int j = 0; j < 48; ++j) junk[j] = 0x41;
		delete[] junk;
		Animal* b = new Dog();
		std::cout << "new Dog() : "; b->move();
		delete b;
	}
}
