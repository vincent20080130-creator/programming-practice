//姓名:蔡愷昕
//學號:1150640
//日期:2026/12/5
#include <iostream>
#include <cstdlib>
using namespace std;
int answer_gen(int *ans);
int main(void)
{
	srand(time(NULL));
	char ans = 65 + (rand() % 25);
	char user;
	cout << "I have selected a character between A and Z " << endl;
	cout << "Try to guess the character selected by me!" << endl;
	cout << "What is your guess?" << endl;
	while (cin >> user && user != ans)
	{
		if (user < ans)
			cout << "Way behind! Please try again." << endl;
		if (user > ans)
			cout << "Way ahead! Please try again." << endl;
	}
	if (user = ans)
		cout << "Great! Your guess is right!" << endl;
	system("pause");
}
