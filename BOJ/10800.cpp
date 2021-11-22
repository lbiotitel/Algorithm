#include<iostream>
#include<vector>
#include<algorithm>

struct Ball
{
	int index;
	int color;
	int size;
	
	bool operator<(const Ball &b)
	{
		return size < b.size;
	}
};
int N;
std::vector<Ball> vec;

int main()
{
	std::cin >> N;
	for(int i = 0; i < N; i++)
	{
		int color,size;
		std::cin >> color >> size;
		vec.push_back(Ball({i,color,size}));
	}
	
	std::sort(vec.begin(),vec.end());
	std::vector<int> ans(N+1);
	std::vector<int> minus(N+1);
	int sum = 0;
	int last = 0;
	for(int i = 0; i < vec.size(); i++)
	{
		
		while(vec[last].size < vec[i].size)
		{
			sum += vec[last].size;
			minus[vec[last].color] += vec[last].size;
			last++;
		}

		ans[vec[i].index] = sum - minus[vec[i].color];
	}
	
	for(int i = 0; i < ans.size()-1; i++)
	{
		std::cout << ans[i] << "\n";
	}
}