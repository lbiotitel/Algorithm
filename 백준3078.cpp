//#include<iostream>
//#include<stack>
//
//
//int N, K;
//std::string arr[300001];
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> K;
//
//	for (int i = 0; i < N; i++)
//	{
//		std::string input;
//		std::cin >> input;
//		arr[i] = input;
//	}
//
//	int res = 0;
//
//	for (int i = 0; i < N; i++)
//	{
//		std::stack<std::string> stack;
//		stack.push(arr[i]);
//
//		for (int j = i+1; j <= i+K; j++)
//		{
//			if (i + K > N)break;
//			if (arr[j].size() == arr[i].size())
//			{
//				stack.push(arr[j]);
//			}
//		}
//
//		res += stack.size() - 1;
//	}
//
//	std::cout << res;
//}