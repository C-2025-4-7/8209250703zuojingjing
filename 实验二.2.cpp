#include<iostream>
using namespace std;
int main()
{
	int x, y;
	cout << "ÊäÈëxµÄÖµ:";
	cin >> x;
	if (0 < x < 10)
		if (0 < x < 1)
			y = 3 - 2 * x;
		else if (1 <= x < 5)
			y = 2 / (4 * x) + 1;
		else
			y = x * x;
	cout << y << endl;

}