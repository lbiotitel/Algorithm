#include<iostream>
#include<stack>

int N;
std::stack<int> stack;

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::cin >> N;

	for (int i = 0; i < N; i++)
	{
		int input;
		std::cin >> input;
		if(i == 0)stack.push(input);
		else
		{
			while (!stack.empty() && stack.top() <= input)
			{
				stack.pop();
			}
			stack.push(input);
		}
	}


	std::cout << stack.size();
}