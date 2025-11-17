#include<iostream>
using namespace std;
int main()
{
	int r, h, v = 0;
	cout << "ÊäÈëÔ²×¶µ×°ë¾¶£º" ;
	cin >> r;
	cout << "ÊäÈë×¶¸ß£º";
	cin >> h;
	int pi = 3.14159;
	v = pi * r * r * h / 3;
	cout << "Ô²×¶µÄÌå»ý£º" << v << endl;
	return 0;
}