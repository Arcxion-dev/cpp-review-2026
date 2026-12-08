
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

int add(int a, int b);
Xtring add(const Xtring& ,const Xtring& );

int add(int a, int b)
{
	return a + b;
}

Xtring add(const Xtring& lhs,const Xtring& rhs)
{
	return lhs+ rhs;
}

int main()
{
	관찰 = true;
	

	//[문제] main이 문제없이 실행되도록 코드를 추가하라
	//main을 수정하면 안된다

	cout << add(2026, 1203) << endl;
	cout << add(Xtring{ "2026" }, Xtring{ "1203" }) << endl;
	
	save("소스.cpp");

}



