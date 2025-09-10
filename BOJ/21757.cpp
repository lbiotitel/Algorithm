#include<iostream>
#include<vector>
using namespace std;

#define MAX_SLICE 4

typedef long long ll;
int N;
vector<ll> vec;
vector<ll> sel;
ll prefix[100001]; 
int ans = 0;

//일단 4개의 부분을 나누어야 한다.

void Solve(int count, int end)
{
	//4개로 나눴을 때 값이 같은 지 확인 
	
	if(count == MAX_SLICE - 1)
	{
		ll first = prefix[sel[0]] - prefix[0];
		ll second = prefix[sel[1]] - prefix[sel[0]];
		ll third = prefix[sel[2]] - prefix[sel[1]];
		ll fourth = prefix[N]- prefix[sel[2]];
				
		if(first == second && first == third && 
		first == fourth)
			ans++;
		return;
	}
	
	for(int i = end + 1; i < vec.size(); i++)
	{
		sel.push_back(i);
		Solve(count + 1, i);
		sel.pop_back();
	}
}


int main()
{
	cin >> N;
	
	for(int i = 0; i < N; i++)
	{
		int input; cin >> input;
		vec.push_back(input);
	}
	
	//누적합 계산해서 구간 구하기 편하게 만들기 
	prefix[0] = 0;
	for(int i = 1; i <= N; i++)
		prefix[i] = prefix[i - 1] + vec[i - 1];
	
	
	Solve(0,0);
	
	cout << ans;
}
