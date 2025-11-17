//完成计算器程序，实现（+ - * / %）运算。考虑除数为 0 与运算符非法的情况。
#include<iostream>
using namespace std;
int main()
{
	double a, b;
	char f;
	cout << "输入表达式：";
	cin >> a >> f >> b;
	if (f == '+')
		cout << a << f << b << "=" << a + b << endl;
	else if (f == '-')
		cout << a << f << b << "=" << a - b << endl;
	else if (f == '*')
		cout << a << f << b << "=" << a * b << endl;
	else if (f == '/' && b != 0)
		cout << a << f << b << "=" << a / b << endl;
	else if (f == '%' && b != 0)
		cout << a << f << b << "=" << a % b << endl;
	else
		cout << "表达式有误！" << endl;
	return 0;
}