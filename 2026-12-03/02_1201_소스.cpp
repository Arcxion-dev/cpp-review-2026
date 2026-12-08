
/*
------------------------------------------
2026. 2 화 34목34		화34  (11주 1일)
------------------------------------------
class -  move semantic 구현 - () 오버로딩 - 이동이 어떻게 사용되나
------------------------------------------
*/

#include<iostream>
#include<string>
#include "save.h"
#include <algorithm> 
#include <functional> 


#include "Xtring.h"

#include <random>

using namespace std;

default_random_engine dre;
uniform_int_distribution<int> uidOddEven{ 0,1 };


extern bool 관찰;



class Animal {
public:
	Animal() = default;
	Animal(const char* s, int n) : name{ s }, age{ n } {
	//	cout << "animal 의 생성자 " << endl;
	}
	virtual ~Animal() {
	//	cout << name <<  " - animal 소멸되기 직전에 호출되는 소멸자" << endl;

	}

	virtual void move() = 0; 


protected:
	Xtring name;
	int age;
};

class Dog : public Animal {
public :

	Dog() = default;

	Dog(const char* s, int n) : Animal(s, n) {
	//	cout << "dog 의 생성자 " << endl;
	}
	~Dog() {
	//	cout << "dog 소멸되기 직전에 호출되는 소멸자" << endl;

	}

	void move() override {
		cout << name << " " << age << "살 잘 달린다 " << endl;
	}

private :
	int test;
};

class Bird : public Animal {
public:
	Bird() = default;
	
	Bird(const char* s, int n)
		// : name{s} age{n}안되는이유
	{
		name = s;
		age = n;
	}
	void move() override final {
		cout << name << " " << age << "살 잘 난다" << endl;
	}
};


int main()
{


	save("소스.cpp");

	size_t num{ 3 };

	Animal ** animals  = new Animal * [num];
	//시험에 animals 대신 shapes = new 꼴 무조건 나온다고 예고됨

	animals[0] = new Dog;
	animals[1] = new Bird;
	animals[2] = new Dog;

	for (int i = 0; i < num; ++i) {
		animals[i]->move();
	}

	//3마리 관리중인데
	//Dog만 move 하고싶다
	for (int i = 0; i < num; ++i) {
		Dog* dog = dynamic_cast<Dog*>(animals[i]);
		if (dog != nullptr)
			dog->move();
	}
	
	for (int i = 0; i < num; ++i)
		delete animals[i];

	delete[] animals;


}



