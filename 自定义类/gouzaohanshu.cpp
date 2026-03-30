#pragma once
#ifndef GOUZAOHANSHU
#define GOUZAOHANSHU
#include<iostream>
using namespace std;

class constRef
{
public:

	constRef() = default;
	constRef(int ii) :i(ii), ci(ii), ri(i) {};


	int test();



private:
	int i;

	const int ci;   //成员如果是const,或者引用 ，就必须对其进行初始化

	int& ri;


};

int constRef::test()
{
	return this->ri;

}



//int main()
//{
//
//constRef con1;
//
//	cout << con1.test() << endl;
//
//	
//}
//
//
//
//
//


#endif // !GOUZAOHANSHU
