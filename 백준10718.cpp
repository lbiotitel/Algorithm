//#include<iostream>
//
//
//int N;
//char map[7000][7000];
//
//void rec(int sy,int sx, int size)
//{
//	//크기가 3만큼 분할됬을 때 크기가 3인 모양을 map에 넣어준다.
//	if (size == 3)
//	{
//		for (int i = sy; i < sy+size; i++)
//		{
//			for (int j = sx; j < sx + size; j++)
//			{
//				//중간에 뻥뚫린 부분은 !를 넣어준다.
//				if (i == sy + 1 && j == sx + 1) {
//					map[i][j] = '!';
//					continue;
//				}
//				map[i][j] = '*';
//			}
//		}
//		return;
//	}
//	
//	int div = size / 3;
//	//분할하기
//	for (int i = 0; i < 3; i++)
//	{
//		for (int j = 0; j < 3; j++)
//		{
//			//중간지점은 그냥 넘어감
//			if (i == 1 && j == 1)continue;
//			rec(sy+div*i,sx+div*j ,div);
//		}
//	}
//
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N;
//
//	rec(0,0,N);
//
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < N; j++)
//		{
//			//*아닌 ! 부분은 띄어쓰기 한칸출력
//			if (map[i][j] != '*')
//			{
//				std::cout << " ";
//				continue;
//			}
//			std::cout << map[i][j];
//		}
//		std::cout << "\n";
//	}
//}