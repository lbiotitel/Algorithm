#include<iostream>
#include<string>
#include<algorithm>

std::string a;
std::string b;

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	std::cin >> a >> b;
	
	if(a.size() < b.size())
	{
		std::string tmp = a;
		a = b;
		b = tmp;
	}	
	
	int c = 0;
	int aIndex = a.size() - 1;
	int bIndex = b.size() - 1;
	
	std::string ans = "";
	while(true)
	{
		if(bIndex == -1)break;
		int c1 = a[aIndex] - '0';
		int c2 = b[bIndex] - '0';
		int sum = c1 + c2 + c;
		c = sum / 10;
		int m = sum % 10;
		ans += std::to_string(m);
		aIndex -= 1;
		bIndex -= 1;
	}
	
	while(aIndex >= 0)
	{
		int number = a[aIndex] - '0';
		int sum = c + number;
		c = sum / 10;
		int m = sum % 10;
		ans += std::to_string(m);
		aIndex -= 1;
	}
	
	if(c != 0)ans += "1";
	
	std::reverse(ans.begin(),ans.end());
	std::cout << ans;
}