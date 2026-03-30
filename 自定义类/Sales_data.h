


//为了确保各个文件 中类的定义一致。
//头文件包含那些只能被定义一次的实体： 类，const, constexpr变量


//预处理器：  #include  和  头文件保护符
// 
// 头文件保护符-----处理头文件重复包含的问题
// #define指令把一个名字设定为：预处理变量
// #ifdef指令： 当且仅当变量义定义时为真  （定义时执行）
// #ifndef指令： 当且仅当变量未定义时为真  （未定义时执行）
// #endif指令：表示结束




#ifndef SALES_DATE_H      //当且仅当 变量都未被定义的时候为真， 执行下面的操作

#define SALES_DATE_H        //1. 将预处理变量设置为已定义  ---表明下面的变量都被定义过了

#include<string>
#include<iostream>


class Sales_data
{
	// 将Sales_data 类的非成员函数 声明成该类的友元  , 在类中声明的友元，仅仅指定了访问的权限，而非一个真正意义上的函数声明

	friend Sales_data add(const Sales_data&, const Sales_data&);
	friend std::ostream& print(std::ostream&, const Sales_data*&);
	friend std::istream& read(std::istream& is, Sales_data& item);


public:
	Sales_data() = default;
	Sales_data(std::istream&is) ;

	Sales_data(const std::string& s):bookNO(s) {};
	//Sales_data(std::string s = "") :bookNO(s) {};  //为啥这个是默认构造函数啊？？？


	Sales_data(const std::string& s, unsigned n, double p):bookNO(s),units_sold(n),revenue(p*n) { };




	//拷贝构造函数/与合成拷贝构造函数等价
	Sales_data(const Sales_data& orig) :bookNO(orig.bookNO), units_sold(orig.units_sold), revenue(orig.revenue) { };









	//成员函数： 关于sales_data对象的操作

	std::string isbn()const { return this->bookNO; };
	
	Sales_data& combine(const Sales_data&);


private:

	//数据成员
	std::string bookNO;          //没有初始值的成员将被 默认初始化
	unsigned units_sold = 0;   //  类内初始值---创建对象时，用于初始化数据成员。
	double revenue = 0.0;


	double avg_price()const;  //并非通用，应该属于类的实现的部分，而非接口的一部分？？？
	


};

#endif                      // 2.结束




//sale_data的非成员接口函数
/*
Sales_data add(const Sales_data&, const Sales_data&);
std::ostream &print(std::ostream&, const Sales_data*&);
*/



//Sales_data::Sales_data(const Sales_data&)
//{
//   
//
//
//
//}



std::istream& read(std::istream &is, Sales_data &item)
{
	double price = 0;
	is >> item.bookNO >> item.units_sold >> price;

	item.revenue = price * item.units_sold;

	return is;

}







double Sales_data:: avg_price()const 
{
	if (units_sold)
		return revenue / units_sold;
	else
		return 0;

}


Sales_data& Sales_data::combine(const Sales_data&rhs)
{
	this->units_sold += rhs.units_sold;
	this->revenue += rhs.revenue;

	return *this;


}



Sales_data::Sales_data(std::istream &is)
{

	read(is, *this);



}












int main()
{
	//Sales_data data1;

	//data1.isbn(); //类似于这样的写法：data1.bookNO ,用于返回data1这个类对象的bookNO数据成员。
	              //isbn函数又是如何获得bookNO成员所依赖的对象呢，即如何获取到data1这个对象的呢？



	/*Sales_data first_item(std::cin);*/


	

	
}












