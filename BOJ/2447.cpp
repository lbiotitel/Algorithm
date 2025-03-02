#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int drawMap[8001][8001];

void solve(int y, int x, int n)
{
	if(n == 3)
	{
		for(int i = y; i < y + 3; i++)
		{
			for(int j = x; j < x + 3; j++)
			{
				if(i == y + 1 && j == x + 1)continue;
				drawMap[i][j] = 1;
			}
		}
		return;
	}
	
	for(int i = 0; i < 3; i++)
	{
		for(int j = 0; j < 3; j++)
		{
			if(i == 1 && j == 1)continue;
			solve(y + (i * (n/3)),x + (j * (n/3)),n/3);
		}
	}
}




int main()
{
	int N;

	cin >> N;

	solve(0,0,N);
	
	for(int i = 0; i < N; i++)
	{
		for(int j = 0; j < N; j++)
		{
			if(drawMap[i][j] == 1)
				cout << "*";
			else
				cout << " ";
		}
		cout << "\n";
	}
}
