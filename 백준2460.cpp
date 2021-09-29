//#include<iostream>
//#include<algorithm>
//
//
//int max = INT16_MIN;
//
//struct TRAIN {
//	int out;
//	int in;
//};
//
//TRAIN arr[10];
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	TRAIN train;
//	for (int i = 0; i < 10; i++)
//	{
//		std::cin >> train.out;
//		std::cin >> train.in;
//		arr[i] = train;
//	}
//
//	int sum = 0;
//	for (int i = 0; i < 10; i++)
//	{
//		sum += arr[i].in;
//		sum -= arr[i].out;
//		max = std::max(max,sum);
//	}
//
//	std::cout << max;
//}