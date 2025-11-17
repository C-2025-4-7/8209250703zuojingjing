#include<iostream>
using namespace std;
int main()
{
	int f,c;
	cout << "输入华氏温度：";
	cin >> f;
	c = (f - 32.0) / 1.8;
	cout << "转化为摄氏温度：" << c << "℃" << endl;
	return 0;
}