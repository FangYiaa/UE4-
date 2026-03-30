#ifndef WINDOW_MGR
#define WINDOW_MGR
#include<vector>
#include "Screen.h"



class Window_mgr
{
public:
	void clear();




private:

	/*std::vector<Screen>screens{ Screen(24,8,"") };*/
	
	Screen screen_a = Screen();  // 类内初始化使用=初始化形式来初始化数据成员， 这里调用的是Screen的默认构造函数

	Screen screens{ Screen() };  //采用花括号括起来的直接初始化形式。

};

void Window_mgr::clear()
{

	screen_a.contents = string(screen_a.height * screen_a.width);


}










#endif // !WINDOW_MGR
