//#include<iostream>
//#include<stack>
//#include<vector>
//
//int N;
//std::stack<int> stack;
//std::vector<char> vec;
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N;
//
//	int max = 1;
//	for (int i = 0; i < N; i++)
//	{
//		int input;
//		std::cin >> input;
//
//		//입력받은 수랑 같을 때까지 stack에 push
//		while (max <= input)
//		{
//			stack.push(max);
//			vec.push_back('+');
//			max++;
//		}
//		
//		//입력과 스택의 top이 같으면 stack에서 pop
//		if (input == stack.top())
//		{
//			stack.pop();
//			vec.push_back('-');
//		}
//
//	}
//
//	//스택이 비지않으면 순열생성 불가능
//	if (stack.size() != 0)
//	{
//		std::cout << "NO";
//		return 0;
//	}
//	//출력
//	for (int i = 0; i < vec.size(); i++)
//	{
//		std::cout << vec[i] << "\n";
//	}
//}