//#include<iostream>
//#include<map>
//
//
//int arr[21];
//int M;
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> M;
//
//	for (int i = 0; i < M; i++)
//	{
//		std::string input;
//		std::cin >> input;
//
//		if (input == "add")
//		{
//			int number;
//			std::cin >> number;
//			if (arr[number] == 0)arr[number] = 1;
//			else continue;
//		}
//		else if (input == "remove")
//		{
//			int number;
//			std::cin >> number;
//			if (arr[number] == 1)arr[number] = 0;
//			else continue;
//		}
//		else if (input == "check")
//		{
//			int number;
//			std::cin >> number;
//			if (arr[number] == 0)std::cout<<"0\n";
//			else std::cout << "1\n";
//		}
//		else if (input == "toggle")
//		{
//			int number;
//			std::cin >> number;
//			if (arr[number] == 1)arr[number] = 0;
//			else arr[number] = 1;
//		}
//		else if (input == "all")
//		{
//			for (int i = 1; i <= 20; i++)
//			{
//				arr[i] = 1;
//			}
//		}
//		else if (input == "empty")
//		{
//			for (int i = 1; i <= 20; i++)
//			{
//				arr[i] = 0;
//			}
//		}
//	}
//}