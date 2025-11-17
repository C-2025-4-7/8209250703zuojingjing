#include<iostream>
using namespace std;
int square(double x,double y,double a)
{
	double z;
	if (0 < y - x < 10 - 5 || 0 < x - y < 10 - 5)
		return y;
	else
	{
		x = y;
		y = (x + a / x) / 2;
		return square(x, y, a);
	}
}
int main()
{
	double a, b;
	cout << "ÊäÈëaµÄÖµ";
	b = (a + a / a) / 2;
	cout << square(a, b, a) << endl;
	return 0;
}