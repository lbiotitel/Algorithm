//#include<iostream>
//
//int ans = 2;
//
//void check(std::string &str,int start,int end,int limit)
//{
//	if (limit >= 2) return;
//	if (start < end)
//	{
//		if (str[start] == str[end])
//		{
//			check(str, start + 1, end - 1, limit);
//		}
//		else
//		{
//			if (limit == 1)
//			{
//				check(str, start + 1, end, limit+1);
//				check(str, start, end - 1, limit+1);
//			}
//			else
//			{
//				return;
//			}
//		}
//	}
//	else
//	{
//		if (limit == 0)ans = 0;
//		else if (limit == 1) ans = 1;
//		return;
//	}
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	int T;
//	std::cin >> T;
//
//	for (int i = 0; i < T; i++)
//	{
//		std::string str;
//		std::cin >> str;
//		check(str, 0, str.size() - 1, 0);
//		std::cout <<  ans << "\n";
//		ans = 2;
//	}
//}