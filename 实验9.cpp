#include<iostream>
using namespace std;
int main()
{
	int n,d,N,p;
	N = 0;
	d = 0;
	p = 0.2;
	for (n = 1, N <= 100, n = n * 2)
	{
		N = N + n;
		d = d + 1;
	};
	N = N - n / 2
		cout << N * p / (d - 1) << endl;
	return 0;
}