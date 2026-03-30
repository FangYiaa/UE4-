#pragma once
#ifndef GOUZAOHANSHU
#define GOUZAOHANSHU
#include<iostream>
using namespace std;

class constRef 
{
public:
	
	constRef() = default;
	constRef(int ii) {};

	
	int test();



private:
	int i;

	const int ci = 3;   //成员如果是const,或者引用 ，就必须对其进行初始化

	int& ri= i;


};

int constRef::test()
{
	return this->i;

}



int main()
{
	
	constRef con1;

	cout << con1.test() << endl;

}







#endif // !GOUZAOHANSHU
