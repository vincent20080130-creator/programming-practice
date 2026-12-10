//姓名:蔡愷昕
//學號:1150640
//日期:2026/12/10
#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;
void mystrcpy(char desti[], char src[]);
int main()
{
	char a[100], b[100], c[100];
	cout << "a:";
	cin.getline(a, 100);
	mystrcpy(b, a);
	cout << "b:" << b << endl;
	strcpy_s(c , sizeof(c), a);
	cout << "c:" << c << endl;
	system("pause");
}
void mystrcpy(char desti[], char src[])
{
	int i = 0;
	while (src[i] != '\0')
	{
		desti[i] = src[i];
		i++;
	}
	desti[i] = '\0';
}