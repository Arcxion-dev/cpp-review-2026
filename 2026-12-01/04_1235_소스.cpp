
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
uniform_int_distribution<int> uidOddEven{ 1,2 };


extern bool 관찰;



class Animal {
public:
	Animal() = default;
	Animal(const char* s, int n) : name{ s }, age{ n } {
		cout << "animal 의 생성자 " << endl;
	}
	~Animal() {
		cout << name <<  " - animal 소멸되기 직전에 호출되는 소멸자" << endl;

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
		cout << "dog 의 생성자 " << endl;
	}
	~Dog() {
		cout << "dog 소멸되기 직전에 호출되는 소멸자" << endl;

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
	Dog dog;
	// dog.move(); //이건 다형성 코드가 아님.

	Animal* p = &dog;
	p->move(); //dog의 move를 쫒아가거덩
	//잘되넹? 하고 생각하면 안된다. 이건 스택 나가면서 호출될 뿐이다. 


	save("소스.cpp");
}



