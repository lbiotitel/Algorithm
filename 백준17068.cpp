//#include<iostream>
//#include<stack>
//
//int N;
//std::stack<int> stack;
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N;
//
//	for (int i = 0; i < N; i++)
//	{
//		int input;
//		std::cin >> input;
//		//처음 입력은 무조건 스택에 넣음
//		if(i == 0)stack.push(input);
//		else
//		{
//			//스택이 비지 않고 스택의 input이 stack의 top 이상인 경우 input보다 작은
//			//막대기를 다 pop해준다.
//			while (!stack.empty() && stack.top() <= input)
//			{
//				stack.pop();
//			}
//			//다 pop을 하고 자신보다 큰 막대기를 만났거나 스택이 비면 지금 input을 push
//			stack.push(input);
//		}
//	}
//
//	//스택의 사이즈가 오른쪽에서 보이는 막대기들 개수
//	std::cout << stack.size();
//}