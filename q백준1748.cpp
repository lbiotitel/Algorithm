//#include<iostream>
//#include<math.h>
//
//std::string N;
//
//int main()
//{
//	std::cin >> N;
//
//	int ans = 0;
//	int size = N.size();
//
//	for (int i = 1; i <= size - 1; i++)
//	{
//		ans += ((std::pow(10,i) - 1 - (std::pow(10,i-1))) + 1) * i;
//	}
//	ans += ((std::atoi(N.c_str()) - std::pow(10, size -1)) + 1) * size;
//
//	std::cout << ans;
//}