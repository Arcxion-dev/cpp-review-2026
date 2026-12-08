#include <iostream>
#include "Xtring.h"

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
	size_t num{ 3 };
	Animal** animals = new Animal*[num];
	animals[0] = new Dog("코코", 3);
	animals[1] = new Bird("피카", 1);
	animals[2] = new Dog("바둑", 5);

	for (size_t i = 0; i < num; ++i)
		animals[i]->move();

	std::cout << "--- Dog 만" << std::endl;
	for (size_t i = 0; i < num; ++i) {
		Dog* dog = dynamic_cast<Dog*>(animals[i]);
		if (dog != nullptr)
			dog->move();
	}
	std::cout << sizeof(Animal) << " " << sizeof(Dog) << " " << sizeof(Bird) << std::endl;

	for (size_t i = 0; i < num; ++i)
		delete animals[i];
	delete[] animals;
}
