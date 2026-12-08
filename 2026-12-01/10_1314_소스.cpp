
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


//[문제] 동물을 몇 마리 관리할지 물어본다
// 주사위 던져 홀수면 Dog 짝수면 Bird를 생성하여 관리
//다형성을 확인하는 코드를 작성할 것파


int main()
{
	save("소스.cpp");

	while (true) {

		//관찰 = true;

		cout << "몇 마리? " << endl;

		size_t num;
		cin >> num;

		Animal** animals = new Animal * [num];

		for (int i = 0; i < num; ++i) {
			if (uidOddEven(dre)) {
				animals[i] = new Dog;
			}
			else {
				animals[i] = new Bird;
			}
		}

		for (int i = 0; i < num; ++i)
			animals[i]->move();



		//메모리 반환
		for (int i = 0; i < num; ++i)
			delete animals[i];

		delete[] animals;
	}
	
}



