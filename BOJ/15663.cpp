#include<iostream>
#include<vector>
#include<map>
#include<algorithm>
#include<string>

int N,M;
std::vector<int> vec;
std::vector<int> tmp;
std::map<std::string,int> cmp;
std::vector<std::string> ans;
int visited[9];

void solve(int depth,const std::string &make)
{
	if(depth == M)
	{
		if(cmp.find(make) == cmp.end())
        {
            cmp.insert({make,1});
            ans.push_back(make);
        }

		return;
	}
	
	
	for(int i = 0; i < vec.size(); i++)
	{
		if(visited[i] == 0)
		{
			visited[i] = 1;
			tmp.push_back(vec[i]);
            std::string t = std::to_string(vec[i]) + " ";
			solve(depth+1,make+t);
			tmp.pop_back();
			visited[i] = 0;
		}
	}
}

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	
	std::cin >> N >> M;
	
	for(int i = 0; i < N; i++)
	{
		int input;
		std::cin >> input;
		vec.push_back(input);
	}
	
	std::sort(vec.begin(),vec.end());


	solve(0,"");
	
	
	for(auto data:ans)
    {
        std::cout << data << "\n";
    }

}
