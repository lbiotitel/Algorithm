#include<iostream>
#include<vector>
using namespace std;

vector<int> res;

void solve(int depth,int index,vector<int>& vec)
{
	if(depth == 6)
	{
		for(int i = 0; i < res.size(); i++)
		{
			cout << res[i] << " ";
		}
		cout << "\n";
		return;
	}

	for(int i = index; i < vec.size(); i++)
	{
		res.push_back(vec[i]);
		solve(depth + 1, i + 1,vec);
		res.pop_back();
	}
}

int main()
{
	while(true)
	{
		int input; cin >> input;
		if(input == 0)break;
		vector<int> vec;
		for(int i = 0; i < input; i++)
		{
			int number; cin >> number;
			vec.push_back(number);
		}
		solve(0,0,vec);
		cout << "\n";
	}
}