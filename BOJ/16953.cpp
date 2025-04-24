#include<iostream>
using namespace std;

typedef long long ll;

ll a;
ll b;
int ans = 0;

int main()
{
	cin >> a >> b;

	while(true)
	{
		if(a == b)break;
		int prevNumber = b;
		if(b % 10 == 1)b /= 10;
		else if(b % 2 == 0)b /= 2;

		if(prevNumber == b)break;
		ans++;
	}
	
	if(a == b)
		cout << ans + 1;
	else
		cout << "-1";
}
