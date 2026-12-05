//姓名:蔡愷昕
//學號:1150640
//日期:2026/12/5
#include <iostream>
#include <cstdlib>
using namespace std;
int AAA(int *a, int *b , int *c);
int main(void)
{
	int a, b, c;
	cin >> a >> b >> c;
    AAA(&a, &b, &c);
	cout << a << " " << b << " " << c << endl;
	system("pause");
}
int AAA(int *a, int *b, int *c)
{
	if (*a < *b)
		swap(*a, *b);
	if (*a < *c)
		swap(*a, *c);
	if (*b < *c)
		swap(*b, *c);
	return 0;
}