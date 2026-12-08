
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



void f() {

	 Xtring* p = new Xtring{ "2026년 12월 8일" };
	
	//throw 1;

	cout << *p << endl;
	
	delete p;
}

int main()
{
	관찰 = true;
	try {
		f();
	}
	catch (...){

	}
	


	save("소스.cpp");

}


