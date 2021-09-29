//#include<iostream>
//#include<algorithm>
//
//int N;
//
//struct DATA {
//	int time;
//	int pay;
//};
//
//DATA arr[15];
//int dp[15];
//
//
//int REC(int day)
//{
//	if (day > N) return -99999999;
//	if (day == N)
//	{
//		return 0;
//	}
//	int& ret = dp[day];
//	if (ret != -1)
//	{ 
//		return ret;
//	}
//	DATA tmp =  arr[day];
//	ret = std::max(REC(day+tmp.time)+tmp.pay,REC(day+1));
//	return ret;
//}
//
//int main()
//{
//	std::cin >> N;
//	for (int i = 0; i < N; i++)
//	{
//		int time;
//		int pay;
//		std::cin >> time >> pay;
//		arr[i] = DATA();
//		arr[i].time = time;
//		arr[i].pay = pay;
//		dp[i] = -1;
//	}
//
//	std::cout << REC(0);
//}
//

