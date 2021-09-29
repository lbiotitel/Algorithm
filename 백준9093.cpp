//#include<iostream>
//#include<string>
//#include <stack>
//
//int N;
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//
//	std::cin >> N;
//	std::cin.ignore();
//
//	for (int i = 0; i < N; i++)
//	{
//		std::string input;
//		std::getline(std::cin, input);
//
//		std::stack<char> stack;
//		for (int j = 0; j < input.size(); j++)
//		{
//			if (input[j] != ' ')
//			{
//				stack.push(input[j]);
//			}
//			else
//			{
//				while (!stack.empty())
//				{
//					std::cout << stack.top();
//					stack.pop();
//				}
//				std::cout << " ";
//			}
//		}
//
//		while (!stack.empty())
//		{
//			std::cout << stack.top();
//			stack.pop();
//		}
//
//		std::cout << "\n";
//	}
//	
//}