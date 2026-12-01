#include <iostream>
#include "Xtring.h"

extern bool 관찰;

class Animal {
public:
	Animal() = default;
	Animal(const char* s, int n) : name{ s }, age{ n } {
		std::cout << "  Animal 생성자 " << name << std::endl;
	}
	~Animal() {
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
	std::cout << "--- 생성" << std::endl;
	{
		Dog dog{ "코코", 3 };
		Bird bird{ "피카", 100 };
		Animal* p[2];
		p[0] = &dog;
		p[1] = &bird;
		for (int i = 0; i < 2; ++i) {
			p[i]->move();
		}
		std::cout << "--- 블록 끝" << std::endl;
	}
	std::cout << "--- main 끝" << std::endl;
}
