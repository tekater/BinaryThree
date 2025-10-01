#include <iostream>
#include<string>
#include <map> // map + multimap
#include <set> // set + multiset
#include <list>

using namespace std;

using std::cin;
using std::cout;
using std::endl;


typedef set<int> SET;
typedef multiset<int> MSET;

typedef map<int, string> MAP;
typedef multimap<int, string> MMAP;
typedef map<char, int> WCMAP;


#define tab "\t"

void show(MAP m1) {
	MAP::iterator it;

	for (it = m1.begin(); it != m1.end(); ++it) {
		cout << it->first << tab << it->second << endl;
	}

	cout << endl;
}

void show(MMAP m1) {
	MMAP::iterator it;

	for (it = m1.begin(); it != m1.end(); ++it) {
		cout << it->first << tab << it->second << endl;
	}

	cout << endl;
}

//#define STL_SET
//#define STL_MAP

int main() // ~Ассоциативные контейнеры
{
	setlocale(0, "");

#ifdef STL_SET

	SET set = { 50,25,75,16,32,64,91 };

	for (SET::iterator it = set.begin(); it != set.end(); ++it) {
		cout << *it << tab;
	}
	cout << endl;


	MSET mset = {50,50,50 ,50,25,75,16,32,64,91 };

	for (MSET::iterator it = mset.begin(); it != mset.end(); ++it) {
		cout << *it << tab;
	}
	cout << endl;

#endif

#ifdef STL_MAP

	MAP week = {
		pair<int,std::string>(0,"Sunday"),
		pair<int,std::string>(1,"Monday"),
		pair<int,std::string>(2,"Tuesday"),
		pair<int,std::string>(3,"Wednesday"),
		pair<int,std::string>(3,"Wednesday"),
		pair<int,std::string>(3,"Wednesday"),
		pair<int,std::string>(4,"Thursday"),
		pair<int,std::string>(5,"Friday"),

		{6,"Saturday"}
	};
	show(week);



	MMAP week2 = {
		pair<int,std::string>(0,"Sunday"),
		pair<int,std::string>(1,"Monday"),
		pair<int,std::string>(2,"Tuesday"),
		pair<int,std::string>(3,"Wednesday"),
		pair<int,std::string>(3,"Wednesday"),
		pair<int,std::string>(3,"Wednesday"),
		pair<int,std::string>(4,"Thursday"),
		pair<int,std::string>(5,"Friday"),

		{6,"Saturday"}
	};
	show(week2);

#endif // STL_MAP

	



}