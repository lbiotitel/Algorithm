#include<iostream>
#include<vector>
#include<string>
#include<unordered_map>

using namespace std;

string input;
int visited[11];
int res = 0;
int alphabet[27];

bool check(string str)
{

	for(int i = 0; i < str.size() - 1; i++)
	{
		if(str[i] == str[i + 1])
		{
			return false;
		}
	}

	return true;
}

void solve(int depth,string str)
{
	if(depth == input.size())
	{
		res++;
		return;
	}

	for(int i = 0; i < input.size(); i++)
	{
		if(visited[i] == 1)
			continue;
		if(str != "" && str[depth - 1] ==
			input[i])continue;

		visited[i] = 1;
		solve(depth + 1, str + input[i]);
		visited[i] = 0;
	}
}

int facto(int n)
{
	int res = 1;

	for(int i = 1; i <= n; i++)
		res *= i;

	return res;
}

int main()
{

	std::ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> input;

	for(int i = 0; i < input.size(); i++)
	{
		alphabet[input[i] - 'a']++;	
	}

	solve(0, "");

	for(int i = 0; i < 26; i++)
	{
		res /= facto(alphabet[i]);
	}

	cout << res;
}