//#include<iostream>
//#include<algorithm>
//#include<string>
//
//std::string N;
//int max = 0;
//int min = 999999;
//
//void rec(std::string N, int count)
//{
//	if (N.size() == 1)
//	{
//		max = std::max(count,max);
//		min = std::min(count, min);
//		return;
//	}
//	else if (N.size() == 2)
//	{
//		int a = N[0] - '0';
//		int b = N[1] - '0';
//		if (a % 2 != 0)count++;
//		if (b % 2 != 0)count++;
//		int tmp = a + b;
//		N = std::to_string(tmp);
//	}
//	else if (N.size() == 3)
//	{
//		int a = N[0] - '0';
//		int b = N[1] - '0';
//		int c = N[2] - '0';
//		if (a % 2 != 0)count++;
//		if (b % 2 != 0)count++;
//		if (c % 2 != 0)count++;
//		int tmp = a + b + c;
//		N = std::to_string(tmp);
//	}
//
//	//È¦¼ö ¼¼±â
//	for (int i = 0; i < N.size(); i++)
//	{
//		if ((int)N[i] % 2 != 0)count++;
//	}
//
//	rec(N.substr(0, 3), count);
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N;
//
//	rec(N,0);
//
//	std::cout << max << " " << min;
//}