#include<iostream>


int N;
int count = 0;

int find(std::string& str)
{

	for (int i = 0; i < str.length(); i++)
	{
		int last = i;
		for (int j = i+1; j < str.length(); j++)
		{		
			if (str[i] == str[j])
			{
				if (j - last <= 1)
				{
					last = j;
				}
				else
				{
					return 0;
				}
			}
		}
	}

	return 1;
}

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::cin >> N;

	for (int i = 0; i < N; i++)
	{
		std::string str;
		std::cin >> str;
		count += find(str);
	}

	std::cout << count;

}