//#include<iostream>
//#include <vector>
//#include<algorithm>
//
//
//int N;
//int map[21][21];
//int ans = 100000000;
//int selec[21] = {0,};
//
//
//
//void solve()
//{
//	int team1[10] = {0,};
//	int team2[10] = {0,};
//	int team1Index = 0;
//	int team2Index = 0;
//
//	//선택한 결과에따라 team1 과 team2로 나누어준다.
//	for (int i = 0; i < N; i++)
//	{
//		if (selec[i] == 0)team1[team1Index++] = i ;
//		else if(selec[i] == 1)team2[team2Index++] = i;
//	}
//
//	//능력치의 차이를 구한다.
//	int sum1 = 0;
//	int sum2 = 0;
//	
//	for (int i = 0; i < N/2; i++)
//	{
//		for (int j = 0; j < N/2; j++)
//		{
//			if (i == j)continue;
//			sum1 += map[team1[i]][team1[j]];
//			sum2 += map[team2[i]][team2[j]];
//		}
//	}
//
//	//능력치 차를 구한뒤 저장된 값과 비교해 더 작으면 갱신
//	int total = std::abs(sum1 - sum2);
//	ans = std::min(total, ans);
//	return;
//}
//
//void rec(int sel , int startIndex)
//{
//	if (sel == (N / 2))
//	{
//		//N명을 고르면 나머지 N/2명과 능력치를 비교하고 차이의 최소값을 찾는다.
//		solve();
//		return;
//	}
//
//	//팀을 선택할때 중복을피하는 경우의수 탐색
//	for (int i = startIndex; i < N; i++)
//	{
//		selec[i] = 1;
//		rec(sel + 1, i + 1);
//		selec[i] = 0;
//	}
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N;
//
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < N; j++)
//		{
//			std::cin >> map[i][j];
//		}
//	}
//
//	rec(0,0);
//
//	std::cout << ans;
//}