#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;


typedef long long ll;
int N, M;
vector<ll> vec;

bool Find(ll number)
{
	ll left = 0;
	ll right = N - 1;

	while (left <= right)
	{
		ll mid = (left + right) / 2;
		if (vec[mid] == number)
		{
			return true;
		}
		if (vec[mid] < number)
		{
			left = mid + 1;
		}
		else if (vec[mid] > number)
		{
			right = mid - 1;
		}
	}

	return false;
}

int main()
{
	std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);


	cin >> N;

	for (int i = 0; i < N; i++)
	{
		ll input; cin >> input;
		vec.push_back(input);
	}

	cin >> M;

	sort(vec.begin(), vec.end());

	for (int i = 0; i < M; i++)
	{
		ll input; cin >> input;
		cout << Find(input) << "\n";
	}
}