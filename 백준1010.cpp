//#include<iostream>
//
//int T;
//int input;
//
//double comb(int a, int b)
//{
//	double aa = 1;
//	double bb = 1;
//
//	for (int i = a; i > a - b; i--)
//	{
//		aa *= i;
//	}
//
//	for (int i = b; i > 0; i--)
//	{
//		bb *= i;
//	}
//
//	return aa/bb;
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> T;
//
//
//	for (int i = 0; i < T; i++)
//	{
//		int a, b;
//		std::cin >> a >> b;
//		double ans = comb(a, b);
//
//		std::cout << ans;
//	}
//}