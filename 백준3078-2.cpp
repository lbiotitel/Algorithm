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
//	int right = K;
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = i + 1; j <= right; j++)
//		{
//			if (right > N)break;
//			if (arr[i].size() == arr[j].size())
//			{
//				res += 1;
//			}
//		}
//		right++;
//	}
//
//	std::cout << res;
//}