#include<iostream>
#include<vector>
#include<cmath>
using namespace std;


typedef long long ll;

int N;
ll M;
vector<ll> vec;
int ans = 0;
ll maxNumber = -1;

bool CheckCost(ll currentCost)
{	
	ll result = 0;
	for(int i = 0; i < vec.size(); i++)
	{
		if(vec[i] <= currentCost)
		{
			result += vec[i];
		}else
		{
			result += currentCost;				
		}
	}

	if(result <= M)
		return true;
	
	return false;
}

void BinarySearch()
{
	ll left = 0;
	ll right = maxNumber;
	
	while(left <= right)
	{
		int mid = (left + right) / 2;
		if(CheckCost(mid))
		{
			ans = mid;
			left = mid + 1;
		}else
		{
			right = mid - 1;
		}
	}
	
	cout << right;
}

int main()
{
	cin >> N;
	
	for(int i = 0; i < N; i++)
	{
		ll input; cin >> input;
		maxNumber = max(input,maxNumber);
		vec.push_back(input);
	}
	
	cin >> M;

	BinarySearch();

}