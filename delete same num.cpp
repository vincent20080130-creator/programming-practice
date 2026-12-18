//姓名:蔡愷昕
//學號:1150640
//日期:2026/12/18
#include <iostream>
#include <cstdlib>
using namespace std;
int remove_duplicated(int a[] , int n);
int main(void)
{
	int array[100] = { 1, 3, 9, 1, 12, 9, 33, 18, 1, 100, 99, 12, 101 };
	int num = 13;
	remove_duplicated(array , num);
	int r = remove_duplicated(array, num);
	cout << "After delete:";
	for (int i = 0; i <= r ; i++)
	{
		cout << array[i] << " ";
	}
	cout << endl;
	cout << "Number of data:" << r + 1 << endl;
	system("pause");
}
int remove_duplicated(int a[] , int n)
{
	int b = 0;
	for (int i = 0 ; i < n ; i++)
	{
		for (int j = i + 1; j < n; j++)
		{
			if (a[i] == a[j])
			{
				b++;
				for (int k = j; k < n ; k++)
					a[k] = a[k + 1];
			}
		}
	}
	return (n - b + 1);
}