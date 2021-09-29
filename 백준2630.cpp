//#include<iostream>
//
//
//int N;
//int map[129][129];
//int res[2] = {0,};
//
//void divide(int sy, int sx, int size)
//{
//	//현재위치의 정보를 저장하고 현재 사이즈의 색종이의 원소를 볼시
//	//원소가 다 같으면 same 이 true 아니라면 false 하고 반복문을 빠져나옴
//	int tmp = map[sy][sx];
//	bool same = true;
//	for (int i = sy; i < sy+size; i++)
//	{
//		for (int j = sx; j < sx+size; j++)
//		{
//			if (map[i][j] != tmp)
//			{
//				same = false;
//				break;
//			}
//		}
//		if (!same)break;
//	}
//
//	if (same)
//	{
//		//색종이의 원소가 다 같을시 현재의 색종이 색깔 + 1
//		res[tmp]++;
//		return;
//	}
//	else
//	{
//		//색종이의 원소가 다를시 다시 분할해서 새로운 색종이 찾기
//		int div = size / 2;
//		divide(sy, sx, div);
//		divide(sy + div, sx, div);
//		divide(sy, sx + div, div);
//		divide(sy + div, sx + div, div);
//		return;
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
//	divide(0, 0, N);
//
//	std::cout << res[0] << "\n" << res[1];
//}