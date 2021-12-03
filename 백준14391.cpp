#include<iostream>
#include<algorithm>
#include<vector>

int N,M;
char map[5][5];
int visited[10][10];
int check[20];
std::vector<std::pair<int,int>> pos;
int ans = 0;

//계산
int calc()
{
	std::string tmp = "";
	int sum = 0;
	//가로
	for(int i = 0; i < N; i++)
	{
		for(int j = 0; j < M; j++)
		{
			if(visited[i][j] == 1)
			{
				tmp += map[i][j];
			}else
			{
				sum += std::atoi(tmp.c_str());
				tmp = "";
			}
		}
		sum += std::atoi(tmp.c_str());
		tmp = "";
	}
	tmp = "";
    //세로
	for(int i = 0; i < M; i++)
	{
		for(int j = 0; j < N; j++)
		{
			if(visited[j][i] == 0)
			{
				tmp += map[j][i];
			}else
			{
				sum += std::atoi(tmp.c_str());
				tmp = "";
			}
		}
		sum += std::atoi(tmp.c_str());
		tmp = "";
	}
	
	
	
	return sum;
}

void solve(int depth)
{
	//모두다 고르기 성공했으면 계산뒤 더 큰 값으로 갱신
	if(depth == pos.size())
	{
		ans = std::max(calc(),ans);
		
		return;
	}
	

    //현재의 위치를 가로로 둘지 세로로둘지 결정 1은 가로 0은 세로가 된다.
	visited[pos[depth].first][pos[depth].second] = 1;
	solve(depth+1);
	visited[pos[depth].first][pos[depth].second] = 0;
	solve(depth+1);

}

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	
	std::cin >> N >> M;
	
    //입력
	for(int i = 0; i < N; i++)
	{
		std::string input;
		std::cin >> input;
		for(int j = 0; j < input.size(); j++)
		{
			map[i][j] = input[j];
			pos.push_back({i,j});
		}
	}
	
	//solve
	solve(0);
	
	std::cout << ans;
}