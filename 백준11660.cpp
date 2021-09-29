//#include<iostream>
//
//
//int map[1025][1025];
//int N, M;
//int dpR[1025][1025];
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> M;
//
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < N; j++)
//		{
//			std::cin >> map[i][j];
//		}
//	}
//	
//	//맨 처음의 누적합은 배열의 i행 0열 원소들로 초기화
//	for (int i = 0; i < N; i++)
//	{
//		dpR[i][0] = map[i][0];
//	}
//
//	//누적합 구하기
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 1; j < N; j++)
//		{
//			dpR[i][j] = dpR[i][j-1] + map[i][j];
//		}
//	}
//
//	
//	//누적합을 이용해서 입력받은 구간 구하기
//	for (int i = 0; i < M; i++)
//	{
//		int y1, x1, y2, x2;
//		std::cin >> y1 >> x1 >> y2 >> x2; 
//		int ans = 0;
//		for (int j = y1 - 1; j < y2; j++)
//		{
//			//배열 범위 체크
//			if (x1 - 2 > -1)
//			{
//				ans += dpR[j][x2 - 1] - dpR[j][x1 - 2];
//			}
//			else
//			{
//				ans += dpR[j][x2 - 1];
//			}
//		}
//		std::cout << ans << "\n";
//	}
//}