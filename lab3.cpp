
#include <iostream>
#include<string>

using namespace std;

int main()
{
	string name, id, university;
	int age;

	cout << "enter your name : ";
	getline(cin, name);

	cout << "enter your id : ";
	getline(cin, id);

	cout << "enter your age : ";
	cin >> age;

	cout << "enter your university/school : ";
	getline(cin >> ws, university);

	cout << "\nthe name is: " << name<<endl;
	cout << "the id: " << id << endl;
	cout << "the age: " << age << endl;
	cout << "the university/school is: " << university << endl;

	cout << "\n Good Bye";


	return 0;
}