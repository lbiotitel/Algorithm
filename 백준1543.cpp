//#include<iostream>
//#include<string>
//
//
//std::string input;
//std::string compare;
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::getline(std::cin,input);
//	std::getline(std::cin, compare);
//
//
//	int ans = 0;
//
//	for (int i = 0; i < input.size(); i++)
//	{
//		std::string tmp = input.substr(i,compare.size());
//		bool find = true;
//		for (int j = 0; j < compare.size(); j++)
//		{
//			if (tmp[j] != compare[j])
//			{
//				find = false;
//				break;
//			}
//		}
//		if (find)
//		{
//			ans++;
//			i += compare.size()-1;
//		}
//	}
//
//
//	std::cout << ans;
//}