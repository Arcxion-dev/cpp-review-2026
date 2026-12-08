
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

	array <Xtring, 10> a{ "2026", "1221", "화요일34" };

	cout << sizeof(a) << endl; 

	for (int i = 0; i < a.size(); ++i)
		cout << a[i] << endl;

	save("소스.cpp");

}



