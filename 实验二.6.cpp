#include<iostream>
using namespace std;
int main()
{
	int a, b,M,N,i,j,n;//M为最大公约数，N为最小公倍数
	cout << "请输入两个正整数：";
	cin >> a >> b;
	for (i = 1, i <= a && i <= b, i++)
		if (a % i == 0 && b % i == 0)
			M = i;
	cout << "最大公约数为：" << M << endl;
	if (a >= b)
		n = a;
	else
		n = b;
	for (j = n, not((j% a == 0) && (j % b = 0)), j++)
		N = j;
	cout << "最小公倍数为：" << N << endl;
	return 0;
}