#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;


int L,C;
vector<char> vec;
vector<char> res;

bool Check(vector<char>& str)
{
	char mo[] = {'a','e','i','o','u'};

	bool isMo = false;
	int ja = 0;
	for(int i = 0; i < str.size(); i++)
	{
		bool currentMo = false;
		for(int j = 0; j < 5; j++)
		{
			if(str[i] == mo[j])
			{
				isMo = true;
				currentMo = true;
			}
		}
		if(!currentMo)ja++;
	}

	if(!isMo)return false;
	if(ja < 2)return false;

	return true;
}

void solve(int depth, int level)
{
	if(depth == L)
	{
		if(Check(res))
		{
			for(int i = 0; i < res.size(); i++)
			{
				cout << res[i];
			}
			cout << "\n";

		}
		return;
	}


	for(int i = level; i < vec.size(); i++)
	{
		res.push_back(vec[i]);
		solve(depth+1, i + 1);
		res.pop_back();
	}
}

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie();

	cin >> L >> C ;

	for(int i = 0; i < C; i++)
	{
		char c; cin >> c;
		vec.push_back(c);
	}

	sort(vec.begin(),vec.end());

	solve(0,0);
}