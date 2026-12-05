//姓名:蔡愷昕
//學號:1150640
//日期:2026/12/5
#include <iostream>
#include <cstdlib>
using namespace std;
int compare(int A[], int n);
int main(void)
{
	int B[100] = {0}, n;
	cout << "Enter how many number will you enter:";
	cin >> n;
	cout << "Enter your number:";
	for (int i = 0; i < n; i++)
	{
		cin >> B[i];
	}
	int range = compare(B , n);
	cout << "range = " << range << endl;
	system("pause");
}
int compare(int A[], int n)
{
	int Max = A[0], Min = A[0];
	int pb = 0, ps = 0;
	for (int i = 0; i < n; i++)
	{
		if (Max < A[i])
		{
			Max = A[i];
			pb = i;
		}
		if (Min > A[i])
		{
			Min = A[i];
			ps = i;
		}
	}
	cout << "Max = A[" << pb << "]" << Max << endl;
	cout << "Min = A[" << ps << "]" << Min << endl;
	return Max - Min;
}
