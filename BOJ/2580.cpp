#include<iostream>
#include<vector>
using namespace std;

#define COL 9
#define ROW 9

//각각의 9열 9행 3x3칸에 대한 방문배열
int rVisited[10][10]; //어느행 어느 숫자 
int cVisited[10][10]; //어느 열 어느 숫자 
int cellVisited[10][10]; //어느 3x3칸어느 숫자 

int arr[10][10];

struct Point{
	int y;
	int x;
};

vector<Point> vec;


void InitVisited()
{
	//이미있는 숫자 등록
	
	for(int i = 0; i < ROW; i++)
	{
		for(int j = 0; j < COL; j++)
		{
			if(arr[i][j] != 0)
			{
				rVisited[i][arr[i][j]] = 1;
			}
		}
	}	
	
	for(int i = 0; i < ROW; i++)
	{
		for(int j = 0; j < COL; j++)
		{
			if(arr[j][i] != 0)
			{
				cVisited[i][arr[j][i]] = 1;
			}
		}
	}
	
	for(int i = 0; i < 3; i++)
	{
		for(int j = 0; j < 3; j++)
		{
			for(int y = 0; y < 3; y++)
			{
				for(int x = 0; x < 3; x++)
				{
					if(arr[i*3 + y][j*3 + x] != 0)
					{
						cellVisited[i * 3 + j][arr[i*3 + y][j*3 + x]] = 1;
					}
				}
			}
		}
	}
}

bool Check(int y, int x, int number)
{

	if(rVisited[y][number] != 0)return false;
	if(cVisited[x][number] != 0)return false;
	if(cellVisited[(y / 3) * 3 + (x / 3)][number] != 0)return false;

	return true;
}

void Solve(int depth)
{
	if(depth == vec.size())
	{
		for(int i = 0; i < ROW; i++)
		{
			for(int j = 0; j < COL; j++)
			{
				cout << arr[i][j] << " ";
			}
			cout << "\n";
		} 
		exit(0);
	}
	
	
	for(int i = 1; i <= 9; i++)
	{
		if(Check(vec[depth].y,vec[depth].x,i))
		{
			//방문 체크 
			arr[vec[depth].y][vec[depth].x] = i;
			rVisited[vec[depth].y][i] = 1;
			cVisited[vec[depth].x][i] = 1;
			cellVisited[(vec[depth].y / 3 * 3) + vec[depth].x / 3][i] = 1;
			Solve(depth + 1);
			//방문 해제 
			rVisited[vec[depth].y][i] = 0;
			cVisited[vec[depth].x][i] = 0;
			arr[vec[depth].y][vec[depth].x] = 0;
			cellVisited[(vec[depth].y / 3 * 3) + vec[depth].x / 3][i] = 0;
		}
	}
}

int main()
{
	for(int i = 0; i < ROW; i++)
	{
		for(int j = 0; j < COL; j++)
		{
			int input; cin >> input;
			if(input == 0)
			{
				Point point;
				point.y = i;
				point.x = j;
				vec.push_back(point);
			}
				
			arr[i][j] = input;
		}
	}
		
	
	InitVisited();
	Solve(0);
}