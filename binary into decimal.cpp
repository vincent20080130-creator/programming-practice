//姓名:蔡愷昕
//學號:1150640
//日期:2026/12/03
#include <iostream>
#include <cstdlib>
using namespace std;
int convert_binary(int* n, long long a);
int main(void)
{
	int out = 0;
	long long input;
	cout << "Enter  binary number:";
	cin >> input;
	convert_binary(&out, input);
	cout << input << " length =" << convert_binary(&out, input) << endl;
	cout << "Dec:" << out << endl;
	system("pause");
}
int convert_binary(int* n, long long a)
{
	int A = 0 , i = 0;
	while (a > 0)
	{
		A += (pow(2, i) * (a % 10));
		i++;
		a /= 10;
	}
	*n = A;
	return i;
}