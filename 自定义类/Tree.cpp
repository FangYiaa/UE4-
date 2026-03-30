#ifndef  TREE
#define TREE
#include<string>
using namespace std;




struct  tree
{

	string type;

	string value;

	double thickness;

	double height;

	int age;

	

	tree() = default;

	tree(string t, string v, double thick, double h, int a) :type(t), value(v), thickness(thick), height(h), age(a) {};


	tree() :tree("ÁøÊ÷", "¾­¼ÃÊ÷Ä¾", 30, 3, 5) {};




};






#endif // ! TREE


