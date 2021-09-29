//#include<iostream>
//
//const int END = 10000;
//int dp[20000] = {0,};
//
//void find(int N)
//{
//	//N이 10000이 넘지 않을 때 계속 새로운 수를 생성해 그 수들을 
//	//테이블에 하나씩 체크 해준다.
//	while (N <= 10000)
//	{
//		int sum = 0;
//		int backUp = N;
//		//각 자릿수 떼어내기
//		while (N > 0)
//		{
//			int div = N % 10;
//			sum += div;
//			N /= 10;
//		}
//		N = sum + backUp;
//		dp[N] = 1;
//	}
//}
//
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	for (int i = 1; i <= END; i++)
//	{
//		find(i);
//	}
//
//	//배열에 0으로 되있는 숫자들은 체크가 안됬다는 표시이고
//	//그 수들은 셀프넘버 들이다.
//	for (int i = 1; i <= END; i++)
//	{
//		if (dp[i] == 0)std::cout << i << "\n";
//	}
//}