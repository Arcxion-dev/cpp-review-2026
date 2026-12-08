# 2026-2 C++ 복습 저장소 (화34·목34)

수업 시간에 `save()` 함수로 기록한 **`2026 C++ 화34모34.txt`** 로그를 기준으로,
실제로 **수업을 들은 날짜별 폴더**에 소스코드를 나눠 정리했습니다.

## 폴더 읽는 법

- `2026-09-08/` 처럼 날짜 폴더 = 그날 수업
- 안의 파일 `03_1200_소스.cpp` = 그날 **3번째로 저장한 코드, 12시 00분에 저장**
  → 번호 순서대로 보면 수업 중 코드가 어떻게 바뀌었는지 따라갈 수 있습니다.
- `04_1311/` 처럼 폴더로 된 것 = 같은 순간에 여러 파일(`소스.cpp`, `Xtring.h`, `Xtring.cpp`, `save.h` …)을 함께 저장한 것
- 완전히 똑같은 내용을 다시 저장한 것은 한 번만 남겼습니다.
- `*_로컬본_*` = 로그에는 없고 PC에만 남아 있던 파일 (`*_수업중_로컬본` = 수업 도중 PC 상태, 미완성일 수 있음)
- `save.h` / `save.cpp` 는 `2026-09-08/03_1200/` 에 있습니다 (거의 모든 코드가 include)

## 날짜별 내용

| 날짜 | 수업 주제 | 다룬 문제 |
|---|---|---|
| [09-03 (목)](2026-09-03) | 오리엔테이션, `save` 기능 작성·파일 분리 | |
| [09-08 (화)](2026-09-08) | 입력과 출력 | 문장 10번 출력, 이름 입력 인사, 구구단 |
| [09-10 (목)](2026-09-10) | 입력과 출력 | 구구단, 1~1000 출력, 정수 2개 합계 |
| [09-15 (화)](2026-09-15) | 자료형과 변수 | 2진수 출력, int 10개 채우기, int 100개 |
| [09-17 (목)](2026-09-17) | 자료형과 변수 | 4칸 맞춰 출력, 최댓값, 최댓값 오른쪽으로, 값 찾기 |
| [09-22 (화)](2026-09-22) | 자료형과 변수 | 값 찾기, `add` 함수, 주사위 확률, swap |
| [09-29 (화)](2026-09-29) | 자료형과 변수 | swap, 지역 배열 최대 크기 |
| [10-01 (목)](2026-10-01) | 자료형과 변수 | 전역 data 최대 크기 |
| [10-06 (화)](2026-10-06) | 자료형과 변수 (동적 할당) | 동적 할당, 최대 동적 할당량, 1억 이하 랜덤 |
| [10-08 (목)](2026-10-08) | 자료형과 변수 (정렬) | 1억 이하 랜덤 + 정렬 |
| [10-13 (화)](2026-10-13) | FILE I/O | 파일 쓰기/읽기, 몇 개인지 모르는 int, 1000만 개 |
| [10-15 (목)](2026-10-15) | FILE I/O → 사용자 정의 자료형 | 소문자→대문자, 소문자 개수/빈도, 자료.dat, 폭탄 |
| [10-20 (화)](2026-10-20) | class – 6 special functions | 폭탄(struct), dogs qsort |
| [10-22 (목)](2026-10-22) | class – 6 special functions | dogs qsort, Xtring(std::string 직접 구현) |
| 10-27 (화) | **중간시험** | |
| [10-29 (목)](2026-10-29) | special functions (복사생성자) | Xtring |
| [11-03 (화)](2026-11-03) | special functions | Xtring 파일 분리 |
| [11-05 (목)](2026-11-05) | special functions → 연산자 오버로딩 | Xtring id 부여, `operator+`, 출력 `operator<<`(friend), 랜덤 단어 100개 |
| [11-10 (화)](2026-11-10) | 연산자 오버로딩 | `"올해는" + a` (멤버가 아닌 `operator+`), `INT` 전위/후위 `++`, Xtring 멤버를 가진 `Dog` 출력 |
| [11-12 (목)](2026-11-12) | class 객체의 파일 입출력 → 연산자 오버로딩 `[]` | 랜덤 Dog 100마리 `개들.txt` 저장, **[시험문제] 개들.txt 읽기 + 나이순 qsort**, `operator[]` (const 유무로 오버로딩), `qsort(&s[0], ...)` |
| [11-17 (화)](2026-11-17) | move semantic 구현 | `string b = move(a)` (이동 후 a 는 UB), Xtring 이동생성/이동할당 직접 구현, `new Xtring[num]` + 길이순 `std::sort`, `()` 오버로딩 (function object) + `sort(begin(a), end(a), dog)` |
| [11-19 (목)](2026-11-19) | 입력 연산자 → 상속 (Inheritance) | Xtring `operator>>`, **[문제] 숫자를 `*` 로 표시하는 `StarXtring : public Xtring`**, `Animal` / `Dog : public Animal` (부모 생성자 호출), 생성 부모→자식 / 소멸 자식→부모 |
| [11-24 (화)](2026-11-24) | 상속 – 멤버함수 overriding, `protected` → 순수가상함수 / 추상 클래스 | **[문제] `dog.move();` → "코코 3살 잘 달린다"** (Dog 에 `move` 재정의), Animal 멤버 `private` → `protected`, `Bird : public Animal` ("잘 난다"), `virtual void move() = 0;` + `override` / `override final`, `Dog dogs[3]` |
| [11-26 (목)](2026-11-26) | 다형성 – 부모 포인터 배열, 동적 바인딩 | `Animal* animals[5]` 에 Dog/Bird 섞어 넣고 `animals[i]->move()` (단일 명령, 여러 행동) → **[문제] 몇 마리 입력받아 `Animal** animals = new Animal*[num];` + 주사위 홀수 Dog / 짝수 Bird** (`uniform_int_distribution{ 1,2 }`). 소멸 순서 실험 (virtual 소멸자 유무) 은 `시험대비_버그수정/58_다형성_Animal동적배열_소멸순서` |
| [12-01 (화)](2026-12-01) | 다형성 – virtual 소멸자, 메모리 반환 | 기말 예고 (전체 동물 나이순 정렬 등), `~Animal()` → `virtual ~Animal()`, **[문제] 몇 마리 입력 → 홀수 Dog / 짝수 Bird `new` + `animals[i]->move()`**, `delete animals[i]` + `delete[] animals` 로 반환 (`while(true)` 반복으로 누수 확인) |
| [12-03 (목)](2026-12-03) | 다형성 마무리 → Template | `Animal** animals = new Animal*[3]` (시험에 `shapes` 꼴로 나온다고 예고), `dynamic_cast<Dog*>` 로 Dog 만 골라 `move()`, **[문제] main 을 고치지 않고 `add(2026, 1203)` 이 실행되게** → 함수 템플릿 `template <class T> T add(const T&, const T&)` (Xtring 에도 동작), 2억 개 `qsort` vs `std::sort` 시간 비교 (`chrono`) |
| [12-08 (화)](2026-12-08) | Template – STL 알고리즘, `array`, `unique_ptr`, 예외 | `sort(num, num + NUM, 일반함수)` + `views::take(1000)`, **[문제] 12345 가 있나? → `find`**, 짝수 개수 `count_if` + 람다, 클래스 템플릿 `SafeArray<T, N>` (범위 밖 `throw` / `catch(...)`), `std::array<Xtring, 10>`, `new Xtring` → `unique_ptr<Xtring>`, `throw` 와 stack unwinding, **RAII – 직접 만든 `My_unique_ptr<T>`** (소멸자에서 `delete`), `make_unique<int[]>(100)` / `make_unique<Xtring[]>(100)`. `*_로컬본_소스.cpp` = 로그 저장 뒤 PC 에서 고친 상태 |

## 시험대비_버그수정

중간고사 대비로 수업 문제를 다시 풀고 버그를 고친 코드(01~55, 58~60)입니다. 수업 순서대로 번호가 붙어 있습니다.

---
원본은 CP949였는데, GitHub에서 한글이 보이도록 UTF-8(BOM)로 바꿨습니다. Visual Studio에서도 그대로 열립니다.
