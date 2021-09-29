//#include<iostream>
//
//
//int N, M;
//int ans = 0;
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> M;
//	std::string str;
//	std::cin >> str;
//
//	int size = str.length();
//	
//	//I O
//	for (int i = 1; i < size ; i++)
//	{
//		int zero = 0;
//		if (str[i - 1] == 'I')
//		{
//			while (str[i] == 'O' && str[i + 1] == 'I')
//			{
//				i += 2;S
//				zero++;
//				if (zero == N)A
//				{
//					zero--;
//					ans++;
//				}
//			}
//		}
//
//	}
//
//	std::cout << ans;
//}