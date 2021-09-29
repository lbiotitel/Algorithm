//#include<iostream>
//#include<algorithm>
//
//int N, M;
//int safeArea = INT16_MAX;
//int map[8][8];
//int index = 0;
//
//struct CAMERA {
//	int type;
//	int y;
//	int x;
//	int rot;
//};
//
//CAMERA cam[8];
//
//void check(int dir,int sy,int sx)
//{
//	//각각의 방향에 따라 감시카메라가 보는 곳을 칠해줄 함수
//	dir %= 4;
//	switch (dir)
//	{
//	case 0: // 오른쪽
//		for (int i = sx+1; i < M; i++)
//		{
//			if (map[sy][i] == 6)break;
//			if (map[sy][i] == 0)
//			{
//				map[sy][i] = 7;
//			}
//		}
//		break;
//	case 1: // 아래쪽
//		for (int i = sy+1; i < N; i++)
//		{
//			if (map[i][sx] == 6)break;
//			if (map[i][sx] == 0)
//			{
//				map[i][sx] = 7;
//			}
//		}
//		break;
//	case 2: //왼쪽
//		for (int i = sx-1; i >= 0; i--)
//		{
//			if (map[sy][i] == 6)break;
//			if (map[sy][i] == 0)
//			{
//				map[sy][i] = 7;
//			}
//		}
//		break;
//	case 3: // 위쪽
//		for (int i = sy-1; i >= 0; i--)
//		{
//			if (map[i][sx] == 6)break;
//			if (map[i][sx] == 0)
//			{
//				map[i][sx] = 7;
//			}
//		}
//		break;
//	}
//
//}
//
//void find(int depth)
//{
//	if (depth == index)
//	{
//		//카메라가 볼 수 있는 경우의 수중 하나를 찾으면 
//		//안전영역을 세고 이때까지 저장했던 안전영역보다 더 크면 갱신
//		int safe = 0;
//
//		for (int i = 0; i < N; i++)
//		{
//			for (int j = 0; j < M; j++)
//			{
//				if (map[i][j] == 0)safe++;
//			}
//		}
//
//		safeArea = std::min(safe,safeArea);
//		return;
//	}
//
//	//미리 이전의 정보를 저장할 배열
//	int backup[8][8];
//
//	for (int i = 0; i < cam[depth].rot; i++)
//	{
//		//백업
//		for (int i = 0; i < N; i++)
//		{
//			for (int j = 0; j < M; j++)
//			{
//				backup[i][j] = map[i][j];
//			}
//		}
//
//		switch (cam[depth].type)
//		{
//		case 1:
//			check(i, cam[depth].y, cam[depth].x);
//			break;
//		case 2:
//			check(i, cam[depth].y, cam[depth].x);
//			check(i+2, cam[depth].y, cam[depth].x);
//			break;
//		case 3:
//			check(i, cam[depth].y, cam[depth].x);
//			check(i + 1, cam[depth].y, cam[depth].x);
//			break;
//		case 4:
//			check(i, cam[depth].y, cam[depth].x);
//			check(i + 2, cam[depth].y, cam[depth].x);
//			check(i + 3, cam[depth].y, cam[depth].x);
//			break;
//		case 5:
//			check(i, cam[depth].y, cam[depth].x);
//			check(i + 1, cam[depth].y, cam[depth].x);
//			check(i + 2, cam[depth].y, cam[depth].x);
//			check(i + 3, cam[depth].y, cam[depth].x);
//			break;
//		}
//		find(depth + 1);
//		//백업한 배열로 다시 덮어 쓰기
//		for (int i = 0; i < N; i++)
//		{
//			for (int j = 0; j < M; j++)
//			{
//				map[i][j] = backup[i][j];
//			}
//		}
//	}
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> M;
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < M; j++)
//		{
//			std::cin >> map[i][j];
//			if (map[i][j] != 6 && map[i][j] != 0)
//			{
//				CAMERA tmp;
//				tmp.type = map[i][j];
//				tmp.y = i;
//				tmp.x = j;
//				switch (map[i][j])
//				{
//				case 1:
//					tmp.rot = 4;
//					break;
//				case 2:
//					tmp.rot = 2;
//					break;
//				case 3:
//					tmp.rot = 4;
//					break;
//				case 4:
//					tmp.rot = 4;
//					break;
//				case 5:
//					tmp.rot = 1;
//					break;
//				}
//				cam[index++] = tmp;
//			}
//		}
//	}
//
//	find(0);
//
//
//	std::cout << safeArea;
//}