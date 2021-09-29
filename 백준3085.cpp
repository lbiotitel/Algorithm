//#include<iostream>
//#include<algorithm>
//
//int N;
//char map[51][51];
//int result = 0;
//
////가장긴 연속 부분 찾기
//void check()
//{
//	int maxR = 0;
//
//	//가장긴 행 찾기
//	for (int i = 0; i < N; i++)
//	{
//		int count = 1;
//		for (int j = 0; j < N - 1; j++)
//		{	
//			if (map[i][j] == map[i][j + 1])
//			{
//				count++;
//			}
//			else
//			{
//				maxR = std::max(maxR, count);
//				count = 1;
//			}
//		}
//		maxR = std::max(maxR, count);
//	}
//
//	int maxC = 0;
//	//가장긴 열 찾기
//	for (int i = 0; i < N; i++)
//	{
//		int count = 1;
//		for (int j = 0; j < N - 1; j++)
//		{
//			if (map[j][i] == map[j+1][i])
//			{
//				count++;
//			}
//			else
//			{
//				maxC = std::max(maxC, count);
//				count = 1;
//			}
//		}
//		maxC = std::max(maxC, count);
//	}
//
//	//이때가지 구했던 행과열의 가장 긴 부분을 비교해서 더 큰 값을 넣어준다.
//	int tmp = std::max(maxC,maxR);
//	//답과 비교해서 답보다 크면 갱신
//	result = std::max(tmp, result);
//	return;
//}
//
////값 바꾸기
//void swap(int y, int x,int ny,int nx)
//{
//	int tmp = map[y][x];
//	map[y][x] = map[ny][nx];
//	map[ny][nx] = tmp;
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
//	//현재 상황을 체크
//	check();
//
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < N; j++)
//		{
//			//오른쪽이랑 바꾸기전에 범위 체크
//			if (j + 1 < N)
//			{
//				//오른쪽이랑 바꾸기
//				swap(i,j,i,j+1);
//				//바꾸었을 때 가장긴 연속부분 찾기
//				check();
//				//원래 배열로 돌리기
//				swap(i,j,i,j+1);
//			}
//			//밑이랑 바꾸기전에 범위 체크
//			if (i + 1 < N)
//			{
//				//아래랑 바꾸기
//				swap(i, j, i+1, j);
//				//바꾸었을 때 가장긴 연속부분 찾기
//				check();
//				//원래 배열로 돌리기
//				swap(i, j, i+1, j);
//			}
//		}
//	}
//
//	std::cout << result;
//}