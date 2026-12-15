//姓名:蔡愷昕
//學號:1150640
//日期:2026/12/15
#include <iostream>
#include <cstdlib>
using namespace std;
int convert(char a[]);
int main(void)
{
	char a[100];
	cout << "Input a string:";
	cin >> a;
	cout << "Convert:" << convert(a) << endl;
	char c[100], b[100];
	int t = 0;
	cout << "Input string1:";
	cin >> b;
	cout << "Input string2:";
	cin >> c;
	int n2 = convert(b), n3 = convert(c);
	if (n2 < n3)
		swap(n2, n3);
	while ((n2 % n3) != 0)
	{
		t = n3;
		n3 = n2 % n3;
		n2 = t;
	}
	cout << "gcd(" << convert(b) << "," << convert(c) << ")=" << n3 << endl;
	system("pause");
}
int convert(char a[])
{
	int n = 0, num = 0 , i = 0;
	while (a[n] != '\0')
		n++;
	n--;
	while (a[i] != '\0')
	{
		num += (a[i] - '0') * pow(10, (n - i));
		i++;
	}
	return num;
}
