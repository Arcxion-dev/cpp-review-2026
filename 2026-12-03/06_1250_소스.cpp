
/*
------------------------------------------
2026. 2 화 34목34		화34  (11주 1일)
------------------------------------------

Template - std:: array<int,10> : unique_ptr<int>
------------------------------------------
*/

#include<iostream>

#include "save.h"
#include "Xtring.h"

extern bool 관찰;
using namespace std;

template <class T> //class대신 typename써도됨. class쓰면 3글자 짧아서좋데
T add(const T&, const T&);		//템플릿 함수 선언

template < class T>
T add(const T& a, const T& b)
{
	return a + b;
}


int main()
{

	//[문제] main이 문제없이 실행되도록 코드를 추가하라
	//main을 수정하면 안된다

	cout << add(2026, 1203) << endl;
	cout << add(Xtring{ "2026" }, Xtring{ "1203" }) << endl;
	
	save("소스.cpp");

}



