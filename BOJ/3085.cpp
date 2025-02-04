#include<iostream>
#include<string>

using namespace std;

int N;
char arr[51][51];
int ans = 0;


int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

int count()
{
	int res = 0;
	for(int i = 0; i < N; i++)
	{
		int maxC = 0;
		int c = 1;
		for(int j = 0; j < N - 1; j++)
		{	
			if(arr[i][j] == arr[i][j + 1])
			{
				c++;
				maxC = max(c,maxC);
			}else{
				c = 1;
			}
		}
		res = max(maxC,res);
	}
	
	for(int i = 0; i < N; i++)
	{
		int maxR = 0;
		int r = 1;
		for(int j = 0; j < N - 1; j++)
		{	
			if(arr[j][i] == arr[j + 1][i])
			{
				r++;
				maxR = max(r,maxR);
			}else{
				r = 1;
			}
		}
		res = max(maxR,res);
	}
	
	return res;
}

void solve()
{
	//상하좌우 인접한곳에 다른 사탕이 있으면 바꾸어봄 
	for(int i = 0; i < N; i++)
	{
		for(int j = 0; j < N; j++)
		{
			for(int dir = 0; dir < 4;dir++)
			{
				int ny = i + dy[dir];
				int nx = j + dx[dir];
				if(ny < 0 || ny >= N || nx < 0 ||
				nx >= N)continue;
				if(arr[i][j] != arr[ny][nx])
				{
					char tmp = arr[i][j];
					arr[i][j] = arr[ny][nx];
					arr[ny][nx] = tmp;
					ans = max(ans,count());
					tmp = arr[i][j];
					arr[i][j] = arr[ny][nx];
					arr[ny][nx] = tmp;
				}
			}
		}
	}
	
}

int main()
{
	cin >> N;
	
	for(int i = 0; i < N; i++)
	{
		string str; cin >> str;
		
		for(int j = 0; j < str.size(); j++)
		{
			arr[i][j] = str[j];
		}
	}
	
	ans = count();
	solve();
	
	cout << ans;
}