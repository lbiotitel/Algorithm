#include<iostream>

std::string input;

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	std::cin >> input;
		
	int cnt = 0;
	int i = 0;
	while(true)
	{
		bool flag = false;
		if(input[i] == 'p' && input[i+1] == 'i')
		{
			cnt += 2;
			i += 2;
			continue;
		}else if(input[i] == 'k' && input[i+1] == 'a')
		{
			cnt += 2;
			i += 2;
			continue;
		}else if(input[i] == 'c' && input[i+1] == 'h' && input[i+2] == 'u')
		{
			cnt += 3;
			i += 3;
			continue;
		}
		if(!flag)break;
	}
	
	if(cnt == input.size())
	{
		std::cout << "YES";
		return 0;
	}
	
	std::cout << "NO";
}