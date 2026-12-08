#include <iostream>
#include <random>
#include <cstdlib>
#include "Xtring.h"

std::default_random_engine dre;
std::uniform_int_distribution<int> uidOddEven{ 1, 2 };
std::uniform_int_distribution<int> uidAge{ 1, 15 };

class Animal {
public:
	Animal() = default;
	Animal(const char* s, int n) : name{ s }, age{ n } {}
	virtual ~Animal() {}
	virtual void move() = 0;
	int getAge() const { return age; }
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

int 오름(const void* a, const void* b)
{
	Animal* a1 = *(Animal**)a;
	Animal* a2 = *(Animal**)b;
	if (a1->getAge() < a2->getAge())
		return -1;
	if (a1->getAge() > a2->getAge())
		return 1;
	return 0;
}

int main()
{
	Animal* animals[100]{};		// 100칸 모두 nullptr
	int cnt{};					// 채워진 칸의 수 - [0] ~ [cnt-1] 만 사용, 아래는 비어 있음

	// 7마리만 넣는다 (아래 93칸은 비워 둠)
	for (int i = 0; i < 7; ++i) {
		if (uidOddEven(dre) == 1)
			animals[cnt] = new Dog("멍멍", uidAge(dre));
		else
			animals[cnt] = new Bird("짹짹", uidAge(dre));
		++cnt;
	}
	for (int i = 0; i < cnt; ++i)
		animals[i]->move();

	// 중간 [2] 를 비운다 → 객체 delete, 아래 칸을 한 칸씩 당기고, 마지막 칸은 nullptr
	{
		int k = 2;
		delete animals[k];
		for (int i = k; i < cnt - 1; ++i)
			animals[i] = animals[i + 1];
		--cnt;
		animals[cnt] = nullptr;
	}
	std::cout << "--- [2] 제거 후 " << cnt << "마리" << std::endl;
	for (int i = 0; i < cnt; ++i)
		animals[i]->move();

	// 나이순 정렬 - 객체가 아니라 포인터(8바이트)만 움직인다
	qsort(animals, cnt, sizeof(Animal*), 오름);
	std::cout << "--- 나이순" << std::endl;
	for (int i = 0; i < cnt; ++i)
		animals[i]->move();

	for (int i = 0; i < cnt; ++i)
		delete animals[i];
}
