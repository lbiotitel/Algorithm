//#include<iostream>
//#include <stack>
//
//
//
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(0);
//	
//	std::string str;
//	std::cin >> str;
//	std::stack<char> stack;
//	int count = 0;
//
//	for (int i = 0; i < str.size(); i++)
//	{
//		//여는 괄호일시 무조건 다 넣고 개수를 1개 증가
//		if (str[i] == '(')
//		{
//			stack.push('(');
//			count += 1;
//		}
//		else
//		{
//			//닫는 괄호일시 이전의 괄호가 여는 괄호이면 레이저가 된다.
//			//레이저면 스택의 사이즈만큼 개수를 세준다.
//			//그전에 1을 빼는 이유는 여는 괄호일때 전부 1개씩 증가시켜주었는데
//			//예외가 있다 () 인경우는 레이저이기 때문에 전에 증가시켜줫던 1을
//			//다시 하나 빼줘야한다.
//			if (str[i - 1] == '(')
//			{
//				stack.pop();
//				count -= 1;
//				count += stack.size();	
//			}
//			else
//			{
//				//인접하지않는 괄호 즉 레이저가 아닐때는 스택에서 pop해준다
//				stack.pop();
//			}
//		}
//		
//	}
//
//	std::cout << count;
//}