#include<iostream>
using std::cin;
using std::cout;

int N, R, C;
int ans = 0;


void divide(int sy, int sx,int size)
{

	if (sy == R && sx == C)
	{
		std::cout << ans;
		exit(0);
	}

	if(R < sy + size && R >= sy && C < sx + size && C >= sx) {
		int div = size / 2;
		divide(sy, sx, div);
		divide(sy, sx+ div, div);
		divide(sy + div, sx, div);
		divide(sy + div, sx + div, div);
	}
	else
	{
		ans += size * size;
	}
}

int pow(int x, int y)
{
	int val = 1;
	for (int i = 0; i < y; i++)
	{
		val *= x;
	}

	return val;
}

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);
	
	cin >> N >> R >> C;
	int size = pow(2, N);

	divide(0,0, size);
}