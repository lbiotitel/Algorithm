//#include<iostream>
//#include<algorithm>
//
//int N, M;
//int broken[10] = { 0, };
//
//int main()
//{
//	std::cin >> N >> M;
//	int start = 100;
//	int count = 0;
//
//	for (int i = 0; i < M; i++)
//	{
//		int input;
//		std::cin >> input;
//		broken[input] = 1;
//	}
//
//	while (N != 0)
//	{
//		int last = N % 10;
//		N /= 10;
//		int dis = INT16_MAX;
//		for (int i = 0; i < 10; i++)
//		{
//			if (broken[i] == 0)
//			{
//				if (dis == 0) {
//					dis = 1;
//					break;
//				}
//				dis = std::min(dis,std::abs(last - i));
//			}
//		}
//		count += dis;
//	}
//
//	std::cout << count;
//}