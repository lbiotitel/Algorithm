//#include<iostream>
//#include<string>
//#include<stack>
//
//std::string input;
//std::stack<char> stack;
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::getline(std::cin,input);
//
//	bool ignore = false;
//	for (int i = 0; i < input.size(); i++)
//	{
//		if (input[i] == '<')
//		{
//			while (!stack.empty())
//			{
//				std::cout << stack.top();
//				stack.pop();
//			}
//			std::cout << '<';
//			ignore = true;
//		}
//		else if (input[i] == '>')
//		{
//			std::cout << '>';
//			ignore = false;
//		}
//		else if (input[i] == ' ')
//		{
//			while (!stack.empty())
//			{
//				std::cout << stack.top();
//				stack.pop();
//			}
//			std::cout << ' ';
//		}
//		else
//		{
//			if (ignore)
//			{
//				std::cout << input[i];
//			}
//			else
//			{
//				stack.push(input[i]);
//			}
//		}
//	}
//
//	while (!stack.empty())
//	{
//		std::cout << stack.top();
//		stack.pop();
//	}
//}