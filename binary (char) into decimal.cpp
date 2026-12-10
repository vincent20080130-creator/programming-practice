//姓名:蔡愷昕
//學號:1150640
//日期:2026/12/10
#include <iostream>
#include <cstdlib>
#include <cmath>
using namespace std;
void covert_binary(char bin_num[], int* dec);
int main()
{
	int d = 0;
	char b[100];
	cout << "Enter binary number:";
	cin >> b;
	covert_binary(b, &d);
	cout << "Dec:" << d << endl;
	system("pause");
}
void covert_binary(char bin_num[], int* dec)
{
	int i = 0 , j = 0 ;
	*dec = 0;
	while (bin_num[j] != '\0')
		j++;
	while (bin_num[i] != '\0')
	{
		if (bin_num[i] == '1')
			*dec += static_cast <int> (pow(2 , (j - 1 - i)));
		i++;
	}
}