
/*
------------------------------------------
2026. 2 화 34목34		화34  (11주 1일)
------------------------------------------

Template - std:: array<int,10>; unique_ptr<int>;
------------------------------------------
*/

#include<iostream>

#include<algorithm>
#include<ranges>
#include<array>
#include "save.h"
#include "Xtring.h"

extern bool 관찰;
using namespace std;

template <class T>
class My_unique_ptr {
public:
	My_unique_ptr(T* p): p{p}{}
	//RAII - 객체의 생명주기를 자원의 생명주기와 일치시킨다
	~My_unique_ptr() {
		delete p;
	}

private:
	T* p;
};



void f() {

	My_unique_ptr <Xtring> p{ new Xtring{ "2026년 12월 8일" } };
	
	throw 1;
	//예외 발생 -> 발생전까지 stack 에 생성된 객체가 반드시 소멸됨을 보장함
	//스택 되감기 (stack unwinding)

	
}

int main()
{
	//int *p = new int[10];  //raw-pointer. 
	unique_ptr<int[]> p = make_unique<int[]>(100);
	관찰 = true;

	unique_ptr<Xtring[]> a = make_unique<Xtring[]>(100);


	save("소스.cpp");

}


