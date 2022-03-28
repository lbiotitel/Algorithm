#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>

std::vector<std::pair<int, int>> vec;

int N;

bool cmp(const std::pair<int, int>& a, const std::pair<int, int>& b)
{
	return a.second < b.second;
}

void input() {

	std::cin >> N;
	for (int i = 0; i < N; i++)
	{
		int pay, day; std::cin >> pay >> day;
		vec.push_back({ pay,day });
	}
}


int solve() {
	std::sort(vec.begin(), vec.end(), cmp);

	std::priority_queue<int, std::vector<int>, std::greater<int>> pq;

	for (int i = 0; i < N; i++)
	{
		pq.push(vec[i].first);
		if (pq.size() > vec[i].second)
		{
			pq.pop();
		}
	}

	int res = 0;
	while (pq.size()) { res += pq.top(); pq.pop(); }

	return res;
}

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	input();
	std::cout << solve();

}