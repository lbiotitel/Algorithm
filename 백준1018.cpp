//#include<iostream>
//#include<algorithm>
//
//int M, N;
//int ans = 99999999;
//
//char map[51][51];
////저장된 체스판 1
//char white[8][8] =
//{
//	{'W','B','W','B','W','B','W','B'},
//	{'B','W','B','W','B','W','B','W'},
//	{'W','B','W','B','W','B','W','B'},
//	{'B','W','B','W','B','W','B','W'},
//	{'W','B','W','B','W','B','W','B'},
//	{'B','W','B','W','B','W','B','W'},
//	{'W','B','W','B','W','B','W','B'},
//	{'B','W','B','W','B','W','B','W'},
//};
////저장된 체스판 2
//char black[8][8] =
//{
//	{'B','W','B','W','B','W','B','W'},
//	{'W','B','W','B','W','B','W','B'},
//	{'B','W','B','W','B','W','B','W'},
//	{'W','B','W','B','W','B','W','B'},
//	{'B','W','B','W','B','W','B','W'},
//	{'W','B','W','B','W','B','W','B'},
//	{'B','W','B','W','B','W','B','W'},
//	{'W','B','W','B','W','B','W','B'},
//};
//
//int check(int y, int x)
//{
//	int count = 0;
//	int w = 0;
//	int b = 0;
//	
//	//체스판 1과 현재 map을 비교하면서 다르면 w를 증가시켜 몇개의 원소를 고쳐야하는지 탐색
//	for (int i = 0; i < 8; i++)
//	{
//		for (int j = 0; j < 8; j++)
//		{
//			if (white[i][j] != map[i+y][j+x])
//			{
//				w++;
//			}
//		}
//	}
//
//	//체스판 2과 현재 map을 비교하면서 다르면 b를 증가시켜 몇개의 원소를 고쳐야하는지 탐색
//	for (int i = 0; i < 8; i++)
//	{
//		for (int j = 0; j < 8; j++)
//		{
//			if (black[i][j] != map[i + y][j + x])
//			{
//				b++;
//			}
//		}
//	}
//	//고쳐야하는 수가 적은 쪽을 넣어줘서 리턴
//	count = std::min(b, w);
//
//	return count;
//}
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
//		for (int j = 0; j < M; j++)
//		{
//			std::cin >> map[i][j];
//		}
//	}
//
//	//현재지점에서 N 과 M 크키에 -7만큼만 탐색하면 전부 탐색가능
//	for (int i = 0; i < N - 7; i++)
//	{
//		for (int j = 0; j < M - 7; j++)
//		{
//			int tmp = check(i, j);
//			ans = std::min(ans, tmp);
//		}
//	}
//
//	std::cout << ans << "\n";
//}