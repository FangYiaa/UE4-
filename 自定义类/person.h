
#ifndef PERSON
#define PERSON

#include<iostream>
#include<string>
using namespace std;

class person
{
	

public:
	//构造函数
	person() = default;

	person(string n, string a) :name(n), adress(a) {};


	string back_name()const { return name; }  //这个函数应该是常量成员函数--不能修改成员属性。

	string back_adress()const { return adress; }


	
	
private:

	string name;
	string adress;


};



#endif // !PERSON










int main()
{
	person p1;

	p1.back_name();


}








