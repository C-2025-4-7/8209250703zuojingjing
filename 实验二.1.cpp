#include<iostream>
using namespace std;
int main()
{
	char n;
	cout << "ÊäÈëÒ»¸ö×Ö·û£º";
	cin >> n;
	if (n >= 'a' && n <= 'z')
		n = n - 32;
	cout << n << endl;
	return 0;
}