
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

//템플릿 코드가 왜 좋은가
default_random_engine dre;
uniform_int_distribution uid;
const int NUM = 2'0000'0000;
int num[NUM];

int asc(const void* a, const void* b) {
	return *(int*)a - *(int*)b;
}

bool 일반함수(int a, int b) {
	return a > b;
}

int main()
{

	cout << "랜덤값 세팅중";
	for (int i = 0; i < NUM; ++i) {
		num[i] = uid(dre);
	}

	cout << endl;

	cout << "sort 시작";
	auto start = std::chrono::high_resolution_clock::now();

	//qsort(num, NUM, 4, asc);
	//sort(begin(num), end(num));
	//sort(num, num + NUM, 일반함수);
	sort(num, num + NUM, [](int a, int b) {
		return  a> b;
		});
	auto stop = std::chrono::high_resolution_clock::now();

	cout << endl;
	cout << "정렬에 걸린 시간 - " << chrono::duration_cast<chrono::milliseconds>(stop - start)<< endl;
	for (int num : num | views::take(1000))
		cout << num << " ";


	save("소스.cpp");

}



