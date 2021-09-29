//#include<iostream>
//#include<string>
//
//int N;
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//	std::cin >> N;
//
//	for (int i = 1; i <= N; i++)
//	{
//		std::string tmp = std::to_string(i);
//		//현재의 수를 sum에 저장
//		int sum = i;
//		//현재 수를 다 쪼개서 sum에 더하기
//		for (int j = 0; j < tmp.size(); j++)
//		{
//			sum += tmp[j] - '0';
//		}
//		//분해합이 N이였을 때 출력하고 종료
//		if (sum == N)
//		{
//			std::cout << i;
//			exit(0);
//		}
//	}
//
//	//분해합이 아무것도 없을 때 0출력 후 종료
//	std::cout << "0";
//}