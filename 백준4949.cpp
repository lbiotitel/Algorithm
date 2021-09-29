//#include<iostream>
//#include <stack>
//#include<string>
//
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	//괄호를 넣을 스택
//	std::stack<char> stack;
//	
//	std::string str;
//	while (std::getline(std::cin, str) && str != ".") {
//
//		//여는 괄호를 만나면 스택에 넣고 닿는 괄호를 만나면 스택이 빈지 확인후
//		//pop을 하여 각각의 여는 괄호와 맞는 쌍인지 확인후 맞다면 pop
//
//		bool isOk = true;
//		for (int i = 0; i < str.size(); i++)
//		{
//			if (str[i] == '(')
//			{
//				stack.push('(');
//			}
//			else if (str[i] == '[')
//			{
//				stack.push('[');
//			}
//			else if (str[i] == ')')
//			{
//				if (stack.empty() || stack.top() != '(')
//				{
//					isOk = false;
//					break;
//				}
//				stack.pop();
//			}
//			else if (str[i] == ']')
//			{
//				if (stack.empty() || stack.top() != '[')
//				{
//					isOk = false;
//					break;
//				}
//				stack.pop();
//			}
//		}
//		//스택이 비지않으면 괄호쌍이 완벽하지 않다는 것이다.
//		if (!stack.empty())
//		{
//			isOk = false;
//		}
//		if (isOk)std::cout << "yes" << "\n";
//		else std::cout << "no" << "\n";
//		//다음 문자열 처리를 위해 스택을 비워준다.
//		while (!stack.empty())
//		{
//			stack.pop();
//		}
//	}
//}