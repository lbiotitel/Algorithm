#include<iostream>
#include<vector>
using namespace std;

int N;
vector<int> res;
int visited[10];

void solve(int depth)
{
	if(depth == N)
	{
		for(auto data : res)
		{
			cout << data << " ";
		}
		cout << "\n";
		return;
	}


	for(int i = 1; i <= N; i++)
	{
		if(visited[i] == 1)continue;
		res.push_back(i);
		visited[i] = 1;
		solve(depth + 1);
		visited[i] = 0;
		res.pop_back();
	}
}

int main()
{
	cin >> N;

	solve(0);
}