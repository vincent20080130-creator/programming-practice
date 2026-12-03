#include <iostream>
#include <cstdlib>
using namespace std;
int swap_call_by_address(int *x ,int *y);
int swap_call_by_value(int x , int y);
int main(void)
{
	int a = 100, b = 200 , *A = &a , *B = &b;
	cout << "a =" << a << " b =" << b << endl;
	swap_call_by_address(A , B);
	//swap_call_by_value(a , b);
	cout << "a =" << a << " b =" << b << endl;
	system("pause");
}
int swap_call_by_address(int* x, int* y)
{
	swap(*x, *y);
	return 0;
}
int swap_call_by_value(int x, int y)
{
	swap(x, y);
	return 0;
}