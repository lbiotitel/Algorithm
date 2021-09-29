//#include<iostream>
//#include<algorithm>
//#include<string>
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::string input;
//	std::cin >> input;
//
//	int sum = 0;
//	std::string save;
//	bool minus = false;
//
//	for (int i = 0; i <= input.size(); i++)
//	{
//		if (input[i] == '+' || input[i] == '-')
//		{
//			if (minus)
//			{
//				sum -= std::atoi(save.c_str());
//			}
//			else
//			{
//				sum += std::atoi(save.c_str());
//			}
//
//			if (input[i] == '-')minus = true;
//			save = "";
//		}
//		else
//		{
//			save += input[i];
//		}
//	}
//	if(minus) sum -= std::atoi(save.c_str());
//	else sum += std::atoi(save.c_str());
//	
//	std::cout << sum;
//}