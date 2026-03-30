#ifndef SCREEN
#define SCREEN
#include<string>
using namespace std;



class Screen
{
	friend class Window_mgr;

	friend void Window_mgr::clear();

public:

	typedef string::size_type pos;

	//构造函数
	Screen() = default;

	Screen(pos ht, pos wd, char c) :height(ht), width(wd), contents(ht* wd, c) {};


	//成员函数
	char get()const { return contents[curosr]; };  //隐式内联

	inline char get(pos ht, pos wd)const;         //显式内联

	Screen& move(pos r, pos c);

	void some_member()const;    //常量成员函数不可以修改成员属性


	Screen& set(char);
	Screen& set(pos, pos, char);
	
		
	//返回的是一个普通的引用
	Screen& display(ostream& os) { do_display(os); return *this; };

	//该函数是一个const常量成员函数， 不可修改成员属性，  该函数 返回的是一个常量引用
	const Screen& display(ostream& os)const { do_display(os); return *this; };


	pos size()const;


private:


	void do_display(ostream& os)const { os << contents; }


	mutable size_t access_ctr;

	 pos curosr = 0;
	
	pos height = 0, width = 0;

	string contents;



};


void Screen::some_member()const    // 常量成员函数可修改mutable变量
{
	++access_ctr;

}



char Screen::get(pos r, pos c)const
{
	pos row = r * width;

	return contents[row + c];

}


inline
Screen& Screen::move(pos r, pos c)
{



}


inline Screen& Screen::set(char c)
{

	contents[curosr] = c;
	return* this;

}


inline Screen& Screen::set(pos r, pos col, char ch)
{
	contents[r * width + col] = ch;

	return *this;
}

Screen::pos Screen::size()const
{

	return height * width;
}







#endif // !SCREEN


int main()
{
	const Screen myscreen;

	char ch = myscreen.get();

	ch = myscreen.get(0, 0);

	//myscreen.move(3, 4);    //常量对象只能调用常量成员函数



}