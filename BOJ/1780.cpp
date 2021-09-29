#include<iostream>

int N;
int map[2200][2200];
int res[3] = { 0, };

void slice(int sx, int sy,int size)
{
	//자르기전에 모든 원소들이 같은지확인
	int number = map[sy][sx];
	bool isSame = true;
	for (int i = sy; i < sy+size; i++)
	{
		for(int j = sx; j < sx+size; j++)
		{
			if (map[i][j] != number)
			{
				isSame = false;
				break;
			}
		}
		if (isSame == false)break;
	}

	if (isSame == false)
	{
		int div = size / 3;
		for (int i = 0; i < 3; i++)
		{
			for (int j = 0; j < 3; j ++)
			{
				slice(sx+div*j, sy+div*i, div);
			}
		}
	}
	else
	{
		res[number+1]++;
		return;
	}
	return;
}

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::cin >> N;

	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < N; j++)
		{
			std::cin >> map[i][j];
		}
	}
	
	slice(0, 0, N);

	for (int i = 0; i < 3; i++)
	{
		std::cout << res[i] << "\n";
	}
}