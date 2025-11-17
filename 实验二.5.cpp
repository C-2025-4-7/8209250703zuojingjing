#include<iostream>
using namespace std;
int main()
{
	int l,i,m,a,b,c;
	char n,c;
	m, a, b, c = 0;
	cout << "输入字符串";
	cin >> n;
	l = sizeof(n);
	for (i = 0, i < l, i++)
	{
		c = n[i];
		if ('a' <= c <= 'z' || 'A' <= c <= 'Z')
			m = m + 1;
		else if (c == ' ')
			a = a + 1;
		else if ('0' <= c <= '9')
			b = b + 1;
		else
			c = c + 1;
	}
	cout << "英文字母、空格、数字字符和其它字符的个数分别为：" << m << a << b << c << endl;
	return 0;
}