#include <iostream>
#include <cstdlib>
using namespace std;
void convert_string(char str[]);
int main()
{
	char a[100];
	cout << "Input a string:";
	cin.getline(a, 100);
	convert_string(a);
	cout << "Convert:" << a << endl;
	system("pause");
}
void convert_string(char str[])
{
	int i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
			str[i] += 32;
		else if (str[i] >= 'a' && str[i] <= 'z')
			str[i] -= 32;
		i++;
	}
}