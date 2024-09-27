#include<iostream>
#include<vector>
using namespace std;


int N,S;
vector<int> vec;
int res = 0;
vector<int> sel;

void solve(int depth,int sum)
{
	if(depth == N)
	{
		if(sel.size() == 0)return;
		if(S == sum)res++;
		return;
	}

	sel.push_back(vec[depth]);
	solve(depth + 1,sum + vec[depth]);
	sel.pop_back();
	solve(depth + 1, sum);
}

int main()
{
	cin >> N >> S;

	for(int i = 0; i < N; i++)
	{
		int input; cin >> input;
		vec.push_back(input);
	}

	solve(0,0);

	cout << res;
}


