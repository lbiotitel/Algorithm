#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int N;
vector<int> A;
vector<int> B;

bool cmp(const int a, const int b)
{
	return a > b;
}

int main()
{
	cin >> N;

	for(int i = 0; i < N; i++)
	{
		int input; cin >> input;
		A.push_back(input);
	}

	for(int i = 0; i < N; i++)
	{
		int input; cin >> input;
		B.push_back(input);
	}

	sort(A.begin(),A.end());
	sort(B.begin(),B.end(),cmp);

	int res = 0;
	for(int i = 0; i < N; i++)
	{
		res += A[i] * B[i];
	}

	cout << res;
}