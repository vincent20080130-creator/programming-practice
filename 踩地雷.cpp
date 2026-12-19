#include <iostream>
#include <cstdlib>
using namespace std;
int main(void)
{
	int H = 0, W = 0;
	int x[8] = {-1, 0, 1, 1,  1, 0,  -1, -1};
	int y[8] = { 1, 1, 1, 0, -1, -1, -1,  0 };
	cin >> H >> W;
	char I[50][50];
	for (int i = 0; i < H; ++i)
	{
		for (int j = 0; j < W; ++j)
		{
			cin >> I[i][j];
		}
	}
	for (int i = 0; i < H ; i++)
	{
		for (int j = 0; j < W; j++)
		{
			if (I[i][j] == '.')
			{
				int c = 0;
				for (int k = 0; k < 8; k++)
				{
					int nx = i + x[k];
					int ny = j + y[k];
					if (nx >= 0 && nx < H && ny >= 0 && ny < W && I[nx][ny] == '#')
						c += 1;
				}
				cout << c;
			}
			if (I[i][j] == '#')
			{
				cout << "#";
			}
		}
		cout << "\n";
	}
}