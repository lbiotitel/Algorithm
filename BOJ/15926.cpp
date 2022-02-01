#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>

int N;
std::string input;

struct node{
	char data;
	int index;
};
std::stack<node> stack;
int ans[200001];

int main()
{
	std::cin >> N;
	std::cin >> input;
	
	int cnt = 0;
	
	for(int i = 0; i < input.size(); i++)
	{
		if(input[i] == '(')
		{
			node n;
			n.data = '(';
			n.index = i;
			stack.push(n);
		}else if(input[i] == ')')
		{
			if(!stack.empty() && stack.top().data == '(')
			{
				ans[i] = 1;
				ans[stack.top().index] = 1;
				stack.pop();
			}
		}
	}
	
	int max = 0;
	int sum = 0;
	for(int i = 0; i < input.size(); i++)
	{
		if(ans[i] > 0)
		{
			sum += 1;	
		}else{
			max = std::max(sum,max);
			sum = 0;
		}
	}
	
	max = std::max(max,sum);
	
	std::cout << max;
	
}     