#include<iostream>
#include<vector>

using namespace std;

int input;
const int money = 1000;
int coin[] = {500,100,50,10,5,1};

int main()
{

	cin >> input;

	int remain = money - input;

	int res = 0;

	for(int i = 0; i < 6; i++)
	{
		res += remain / coin[i];
		remain = remain % coin[i];
	}

	cout << res;
}