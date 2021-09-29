//#include<iostream>
//
//
//long zero[41];
//long one[41];
//
//int main()
//{
//	int T;
//	int N;
//	std::cin >> T;
//	
//	zero[0] = 1;
//	one[0] = 0;
//	zero[1] = 0;
//	one[1] = 1;
//
//	for (int j = 2; j <= 40; j++)
//	{
//		zero[j] = zero[j - 1] + zero[j - 2];
//		one[j] = one[j - 1] + one[j - 2];
//	}
//
//	for (int i = 0; i < T; i++)
//	{
//		std::cin >> N;
//		std::cout << zero[N] << " " << one[N] << std::endl;
//	}
//}
