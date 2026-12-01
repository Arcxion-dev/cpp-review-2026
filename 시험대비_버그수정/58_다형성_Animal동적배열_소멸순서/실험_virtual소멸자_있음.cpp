#include <iostream>
#include "Xtring.h"

extern bool 관찰;

class Animal {
public:
	Animal() = default;
	Animal(const char* s, int n) : name{ s }, age{ n } {
		std::cout << "  Animal 생성자 " << name << std::endl;
	}
	virtual ~Animal() {
		std::cout << "  ~Animal() 몸체 " << name << std::endl;
	}
	virtual void move() = 0;
protected:
	Xtring name;
	int age;
};

class Dog : public Animal {
public:
	Dog() = default;
	Dog(const char* s, int n) : Animal(s, n) {
		std::cout << "  Dog 생성자" << std::endl;
	}
	~Dog() {
		std::cout << "  ~Dog() 몸체 " << name << std::endl;
	}
	void move() override {
		std::cout << name << " " << age << "살 잘 달린다" << std::endl;
	}
private:
	Xtring kind{ "진돗개" };
	int test;
};

class Bird : public Animal {
public:
	Bird() = default;
	Bird(const char* s, int n) : Animal(s, n) {
		std::cout << "  Bird 생성자" << std::endl;
	}
	~Bird() {
		std::cout << "  ~Bird() 몸체 " << name << std::endl;
	}
	void move() override final {
		std::cout << name << " " << age << "살 잘 난다" << std::endl;
	}
};

int main()
{
	관찰 = true;
	std::cout << "sizeof Animal " << sizeof(Animal) << " Dog " << sizeof(Dog) << " Bird " << sizeof(Bird) << std::endl;
	int num = 3;
	Animal** animals = new Animal*[num];
	std::cout << "animals(STACK) 주소 " << &animals << " 값 " << animals << std::endl;
	std::cout << "--- [0] new Dog" << std::endl;
	animals[0] = new Dog("코코", 3);
	std::cout << "--- [1] new Bird" << std::endl;
	animals[1] = new Bird("피카", 100);
	std::cout << "--- [2] new Dog" << std::endl;
	animals[2] = new Dog("바둑", 5);
	for (int i = 0; i < num; ++i) {
		std::cout << "&animals[" << i << "]=" << &animals[i] << " 값=" << animals[i] << " vptr=" << *(void**)animals[i] << std::endl;
	}
	for (int i = 0; i < num; ++i) {
		animals[i]->move();
	}
	std::cout << "--- delete 시작 (마지막에 만든 것부터)" << std::endl;
	for (int i = num - 1; i >= 0; --i) {
		std::cout << "delete animals[" << i << "]" << std::endl;
		delete animals[i];
	}
	std::cout << "--- delete[] animals" << std::endl;
	delete[] animals;
	std::cout << "--- main 끝" << std::endl;
}
