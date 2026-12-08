
/*
------------------------------------------
2026. 2 화 34목34		화34  (11주 1일)
------------------------------------------

Template - std:: array<int,10>; unique_ptr<int>;
------------------------------------------
*/

#include<iostream>

#include<algorithm>
#include<random>
#include<chrono>
#include<ranges>
#include "save.h"
#include "Xtring.h"

extern bool 관찰;
using namespace std;

template <class T, size_t N>
class SafeArray {
public:

	size_t size() const {
		return N;
	}
	T operator[](int idx) const {
		if (idx < 0 or N <= idx) {
			throw - 1;
		}
		return arr[idx];
	}

private:
	T arr[N];
};


int main()
{

	SafeArray<Xtring, 10> a;

	cout << sizeof(a) << endl; //int [10]

	for (int i = 0; i < a.size(); ++i)
		cout << a[i] << endl;
	
	try {
		cout << a[10] << endl; //없는메모리
	}
	catch (...) {
		cout << "허용된 범위가 아니다" << endl;
	}
	save("소스.cpp");

}



