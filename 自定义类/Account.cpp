#ifndef ACCOUNT
#define ACCOUNT
#include<string>

//1. 声明  static 
//2. 使用：   使用作用域运算符来访问静态成员    使用类的对象，引用，或者指针来访问静态成员      成员函数可以直接使用静态成员
//3. 定义（静态成员函数） ： 
//  a. 定义静态成员函数  -------类内，类外都可以， 类外定义不能重复statci关键字
//  b. 定义静态数据成员 -------必须在类的外部定义和初始化每个静态成员。---- 和全局变量类似，存在于程序的整个生命周期中
//     类型名  类名:: 成员名字    double Account:: interestRate;
//4. 初始化

class Accout {

public :

	void calculate() { amount += amount * interestRate; }  //成员函数可以直接使用静态成员。
	
	static double rate() { return interestRate; }
	static void rate(double);

private:

	std::string owner;

	double amount;

	static double interestRate;

	static double initRate();



};


void Accout::rate(double  newRate)
{
	interestRate = newRate;

}





int main()
{
	double r;

	r = Accout::rate();            //使用作用域运算符来访问静态成员

	Accout ac1;
	 
	Accout* ac2 = &ac1;         //使用类的对象，引用，或者指针来访问静态成员

	r = ac1.rate();
	r = ac2->rate();




}









#endif // !Account
