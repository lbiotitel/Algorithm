//#include<iostream>
//#include<algorithm>
//
//int N;
//int save[10001];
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
//		save[input]++;
//	}
//
//	for (int i = 0; i <= 10000; i++)
//	{
//		if (save[i] > 0)
//		{
//			for (int j = 0; j < save[i]; j++)
//			{
//				std::cout << i << "\n";
//			}
//		}
//		else continue;
//	}
//}