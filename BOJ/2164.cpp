#include<iostream>
#include<queue>
using namespace std;

int n;
queue<int> q;

void input()
{
	cin >> n;

	for (int i = 1; i <= n; i++)
	{
		q.push(i);
	}
}

int solve()
{
	while (q.size() != 1)
	{
		q.pop();
		int tmp = q.front(); q.pop();
		q.push(tmp);
	}

	return q.front();
}

int main()
{
	input(); 
	cout << solve();
}