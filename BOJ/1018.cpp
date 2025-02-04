#include<iostream>

using namespace std;

int N,M;
char arr[200][200];

char whiteBoard[8][8] = {
	{'W','B','W','B','W','B','W','B'},
	{'B','W','B','W','B','W','B','W'},
	{'W','B','W','B','W','B','W','B'},
	{'B','W','B','W','B','W','B','W'},
	{'W','B','W','B','W','B','W','B'},
	{'B','W','B','W','B','W','B','W'},
	{'W','B','W','B','W','B','W','B'},
	{'B','W','B','W','B','W','B','W'},
};

char blackBoard[8][8] = {
	{'B','W','B','W','B','W','B','W'},
	{'W','B','W','B','W','B','W','B'},
	{'B','W','B','W','B','W','B','W'},
	{'W','B','W','B','W','B','W','B'},
	{'B','W','B','W','B','W','B','W'},
	{'W','B','W','B','W','B','W','B'},
	{'B','W','B','W','B','W','B','W'},
	{'W','B','W','B','W','B','W','B'}
};

int ans = 2e9;

int main()
{
	cin >> N >> M;
	
	for(int i = 0; i < N; i++)
		for(int j = 0; j < M; j++)
			cin >> arr[i][j];
			

	for(int i = 0; i < N; i++)
	{
		for(int j = 0; j < M; j++)
		{
			int bAns = 0;
				//블랙이 시작된 보드와 비교 
			for(int y = 0; y < 8; y++)
			{
				for(int x = 0; x < 8; x++)
				{
					if(blackBoard[y][x] != 
						arr[y+i][x+j])
					{
						bAns++;
					}
				}
			}
			ans = min(bAns,ans);
			int wAns = 0;
			//화이트가 시작된 보드와 비교 
			for(int y = 0; y < 8; y++)
			{
				for(int x = 0; x < 8; x++)
				{
					if(whiteBoard[y][x] != 
					arr[y+i][x+j])
					{
						wAns++;
					}
				}
			}
			ans = min(wAns,ans);
		}
	}
	
	
	cout << ans;
}
