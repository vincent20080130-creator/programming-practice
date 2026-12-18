//姓名:蔡愷昕
//學號:1150640
//日期:2026/12/18
#include <iostream>
#include <cstdlib>
using namespace std;
int dec_to_oct(int dec);
int oct_to_dec(int oct);
bool check_oct(int oct);
int main(void)
{
	int dec, oct;
	bool test = false;
	while (test == false)
	{
		cout << "Input an oct number:";
		cin >> oct;
		if (check_oct(oct) == false)
			cout << oct << " is not an oct number." << endl;
		else
		{
			test = true;
			cout << oct << " is an oct number." << endl;
		}
	}
	cout << "Input a dec number:";
	cin >> dec;
	cout << dec << " convert to an oct number:" << dec_to_oct(dec) << endl;
	int oct1, oct2;
	cout << "First=";
	cin >> oct1;
	cout << "Second=";
	cin >> oct2;
	int r = oct_to_dec(oct1) - oct_to_dec(oct2);
	cout << oct1 << "-" << oct2 << "=" << dec_to_oct(r) << endl;
	system("pause");
}
int dec_to_oct(int dec)
{
	int r = 0 , i = 0;
	while (dec > 0)
	{
		r += (dec % 8) * pow(10, i);
		dec /= 8;
		i++;
	}
	return r;
}
int oct_to_dec(int oct)
{
	int r = 0, i = 0;
	while (oct > 0)
	{
		r += (oct % 10) * pow(8, i);
		oct /= 10;
		i++;
	}
	return r;
}
bool check_oct(int oct)
{
	bool is_oct = true;
	while (oct > 0)
	{
		if (oct % 10 > 7)
			is_oct = false;
		oct /= 10;
	}
	return is_oct;
}