#include <iostream>
#include <random>
#include "Xtring.h"

std::default_random_engine dre;
std::uniform_int_distribution<int> uidOddEven{ 1, 2 };

class Animal {
public:
	Animal() = default;
	Animal(const char* s, int n) : name{ s }, age{ n } {}
	virtual ~Animal() {}
	virtual void move() = 0;
protected:
	Xtring name;
	int age{};
};

class Dog : public Animal {
public:
	Dog() = default;
	Dog(const char* s, int n) : Animal(s, n) {}
	void move() override {
		std::cout << name << " " << age << "살 잘 달린다" << std::endl;
	}
private:
	int test{};
};

class Bird : public Animal {
public:
	Bird() = default;
	Bird(const char* s, int n) : Animal(s, n) {}
	void move() override final {
		std::cout << name << " " << age << "살 잘 난다" << std::endl;
	}
};

int main()
{
	std::cout << "몇 마리";
	size_t num;
	std::cin >> num;

	Animal** animals = new Animal*[num];

	for (size_t i = 0; i < num; ++i) {
		int dice = uidOddEven(dre);
		if (dice == 1)
			animals[i] = new Dog;
		else
			animals[i] = new Bird;
	}

	for (size_t i = 0; i < num; ++i)
		animals[i]->move();

	for (size_t i = 0; i < num; ++i)
		delete animals[i];
	delete[] animals;
}
