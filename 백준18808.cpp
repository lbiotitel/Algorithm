//#include<iostream>
//
////노트북 가로와 세로 크기
//int N, M;
////스티커 개수
//int K;
//
////답
//int ans = 0;
//
////노트북의 상태를 저장할 map
//int map[40][40];
//
////스티커 구조체
//struct STICKER {
//	int r;
//	int c;
//	int arr[10][10];
//};
//
////스티커의 종류를 저장
//STICKER  sticker[101];
//
//
//void rotate(int current)
//{
//	//스티커를 회전할 배열
//	int newArr[10][10] = {0,};
//	
//	
//	//회전
//	STICKER tmp;
//	tmp.r = sticker[current].c;
//	tmp.c = sticker[current].r;
//
//	for (int i = 0; i < sticker[current].r; i++)
//	{
//		for (int j = 0; j < sticker[current].c; j++)
//		{
//			tmp.arr[j][tmp.c - i - 1] = sticker[current].arr[i][j];
//		}
//	}
//
//
//	sticker[current] = tmp;
//
//}
//
//bool check(int current,int sy, int sx)
//{
//	//만약 붙일곳에 다른 스티커가 겹쳐있으면 붙이지 못한다.
//	for (int i = 0; i < sticker[current].r; i++)
//	{
//		for (int j = 0; j < sticker[current].c; j++)
//		{
//			if (map[i+sy][j+sx] == 1 && sticker[current].arr[i][j] == 1) {
//				return false;
//			}
//		}
//	}
//	return true;
//}
//
////스티커를 현재 위치를 시작으로 붙인다.
//void put_sticker(STICKER& sticker, int sy, int sx)
//{
//	for (int i = 0; i < sticker.r; i++)
//	{
//		for (int j = 0; j < sticker.c; j++)
//		{
//			if (sticker.arr[i][j] == 1)
//			{
//				map[i+sy][j+sx] = 1;
//			}
//		}
//	}
//}
//
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(0);
//
//	std::cin >> N >> M >> K;
//
//	for (int i = 0; i < K; i++)
//	{
//		STICKER tmp;
//		std::cin >> tmp.r >> tmp.c;
//		for (int i = 0; i < tmp.r; i++)
//		{
//			for (int j = 0; j < tmp.c; j++)
//			{
//				std::cin >> tmp.arr[i][j];
//			}
//		}
//		sticker[i] = tmp;
//	}
//
//	for (int index = 0; index < K; index++)
//	{
//		//4번 회전
//		for (int rot = 0; rot < 4; rot++)
//		{
//			//현재 스티커를 붙인다.
//			bool sw = false;
//			for (int i = 0; i <= N - sticker[index].r; i++)
//			{
//				if (sw == true)break;
//				for (int j = 0; j <= M -sticker[index].c; j++)
//				{
//					if (check(index, i, j) == true)
//					{
//						put_sticker(sticker[index], i, j);
//						sw = true;
//						break;
//					}
//				}
//			}
//			if (sw == true)break;
//			rotate(index);
//		}
//	}
//	
//
//	int count = 0;
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < M; j++)
//		{
//			if (map[i][j] == 1)count++;
//		}
//	}
//
//	std::cout << count;
//}