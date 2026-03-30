#ifndef  SCREEN_A
#define SCREEN_A
using namespace std;
#include<string>




class Screen_a
{
public:
	typedef string::size_type pos;


	Screen_a() = default;

	Screen_a(pos h, pos w) :height(h), width(w) {};

	Screen_a(pos h, pos w, string c) :height(h), width(w), contents( c) {};

	inline int avg_price() {};

private:

	pos curosr = 0;

	pos height = 0, width = 0;

	string contents;










};















#endif // ! SCREEN_A
