#include<iostream>


int N;
int map[129][129];
int res[2] = {0,};

void divide(int sy, int sx, int size)
{
	int tmp = map[sy][sx];
	bool same = true;
	for (int i = sy; i < sy+size; i++)
	{
		for (int j = sx; j < sx+size; j++)
		{
			if (map[i][j] != tmp)
			{
				same = false;
				break;
			}
		}
		if (!same)break;
	}

	if (same)
	{
		res[tmp]++;
		return;
	}
	else
	{
		int div = size / 2;
		divide(sy, sx, div);
		divide(sy + div, sx, div);
		divide(sy, sx + div, div);
		divide(sy + div, sx + div, div);
		return;
	}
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

	divide(0, 0, N);

	std::cout << res[0] << "\n" << res[1];
}