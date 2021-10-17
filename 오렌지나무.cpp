#include<iostream>

using namespace std;


int arr[10001][10001] = { 0, };

int checkTree(int x, int y, int s)
{
	int count = 0;
	for (int i = 0; i <= s; i++)
	{
		for (int j = 0; j <= s; j++)
		{
			if (arr[x + i][y + j] == 1)
			{
				count++;
			}
		}
	}

	return count;
}

int main()
{
	int w, h, t, s;
	cin >> w;
	cin >> h;
	cin >> t;
	cin >> s;
	int count = 0;
	int result = 0;
	int minX = 10000000;
	int maxX = -1;
	int minY = 10000000;
	int maxY = -1;
	
	for (int i = 0; i < t; i++)
	{
		int col, row;
		cin >> col;
		cin >> row;
		if (minX > col)minX = col;
		if (maxX < col) maxX = col;
		if (minY > h - row) minY = h - row;
		if (maxY < h - row) maxY = h - row;
		arr[h - row][col - 1] = 1;
	}

	
	for (int i = minY; i < maxY; i++)
	{
		for (int j = minX; j < maxX; j++)
		{
			count = checkTree(i, j, s);
			
			if (count > result)
			{
				result = count;
			}
		}
	}

	cout << result;
}